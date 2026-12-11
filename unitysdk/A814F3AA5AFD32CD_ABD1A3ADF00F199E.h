#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define A814F3AA5AFD32CD_ABD1A3ADF00F199E_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x8945160)
#define A814F3AA5AFD32CD_ABD1A3ADF00F199E_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x8945200)
#define A814F3AA5AFD32CD_ABD1A3ADF00F199E_INVOKE_OFFSET UNITYSDK_OFFSET(0x8945130)
#define A814F3AA5AFD32CD_ABD1A3ADF00F199E__CTOR_OFFSET UNITYSDK_OFFSET(0x89450C0)

inline static constexpr unsigned int A814F3AA5AFD32CD_ABD1A3ADF00F199E_TypeDefinitionIndex = 19813;

class A814F3AA5AFD32CD_ABD1A3ADF00F199E : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + A814F3AA5AFD32CD_ABD1A3ADF00F199E__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Boolean Invoke(::miHoYo::HYG::Entities::Entity F27E637DCD588BD2, ::System::UInt32 B78E6D772FA8EC33, ::System::Boolean& F2CD5479652AE2A5)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::Boolean&))((::PBYTE)hIl2Cpp + A814F3AA5AFD32CD_ABD1A3ADF00F199E_INVOKE_OFFSET))(this, F27E637DCD588BD2, B78E6D772FA8EC33, F2CD5479652AE2A5);
	}

	::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Entities::Entity F27E637DCD588BD2, ::System::UInt32 B78E6D772FA8EC33, ::System::Boolean& F2CD5479652AE2A5, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::Boolean&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + A814F3AA5AFD32CD_ABD1A3ADF00F199E_BEGININVOKE_OFFSET))(this, F27E637DCD588BD2, B78E6D772FA8EC33, F2CD5479652AE2A5, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Boolean EndInvoke(::System::Boolean& F2CD5479652AE2A5, ::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + A814F3AA5AFD32CD_ABD1A3ADF00F199E_ENDINVOKE_OFFSET))(this, F2CD5479652AE2A5, EA4F97DD668BF1E6);
	}
};
