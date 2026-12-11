#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define A814F3AA5AFD32CD_EBA81065D1901B11_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x89452D0)
#define A814F3AA5AFD32CD_EBA81065D1901B11_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x8945340)
#define A814F3AA5AFD32CD_EBA81065D1901B11_INVOKE_OFFSET UNITYSDK_OFFSET(0x89452A0)
#define A814F3AA5AFD32CD_EBA81065D1901B11__CTOR_OFFSET UNITYSDK_OFFSET(0x8945230)

inline static constexpr unsigned int A814F3AA5AFD32CD_EBA81065D1901B11_TypeDefinitionIndex = 19814;

class A814F3AA5AFD32CD_EBA81065D1901B11 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + A814F3AA5AFD32CD_EBA81065D1901B11__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke(::miHoYo::HYG::Entities::Entity F27E637DCD588BD2, ::System::UInt32 B78E6D772FA8EC33)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt32))((::PBYTE)hIl2Cpp + A814F3AA5AFD32CD_EBA81065D1901B11_INVOKE_OFFSET))(this, F27E637DCD588BD2, B78E6D772FA8EC33);
	}

	::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Entities::Entity F27E637DCD588BD2, ::System::UInt32 B78E6D772FA8EC33, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + A814F3AA5AFD32CD_EBA81065D1901B11_BEGININVOKE_OFFSET))(this, F27E637DCD588BD2, B78E6D772FA8EC33, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + A814F3AA5AFD32CD_EBA81065D1901B11_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
