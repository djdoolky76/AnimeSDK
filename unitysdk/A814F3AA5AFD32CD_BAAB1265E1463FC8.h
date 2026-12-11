#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/A901386E0A7D206C.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define A814F3AA5AFD32CD_BAAB1265E1463FC8_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x89454D0)
#define A814F3AA5AFD32CD_BAAB1265E1463FC8_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x89455A0)
#define A814F3AA5AFD32CD_BAAB1265E1463FC8_INVOKE_OFFSET UNITYSDK_OFFSET(0x8945490)
#define A814F3AA5AFD32CD_BAAB1265E1463FC8__CTOR_OFFSET UNITYSDK_OFFSET(0x8945420)

inline static constexpr unsigned int A814F3AA5AFD32CD_BAAB1265E1463FC8_TypeDefinitionIndex = 19816;

class A814F3AA5AFD32CD_BAAB1265E1463FC8 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + A814F3AA5AFD32CD_BAAB1265E1463FC8__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Boolean Invoke(::miHoYo::HYG::Entities::Entity F27E637DCD588BD2, ::A901386E0A7D206C& A92A0A9E01FA6BEC, ::System::Single B0248725CA567E32, ::System::Single AC48E9A916E8EF26)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::A901386E0A7D206C&, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + A814F3AA5AFD32CD_BAAB1265E1463FC8_INVOKE_OFFSET))(this, F27E637DCD588BD2, A92A0A9E01FA6BEC, B0248725CA567E32, AC48E9A916E8EF26);
	}

	::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Entities::Entity F27E637DCD588BD2, ::A901386E0A7D206C& A92A0A9E01FA6BEC, ::System::Single B0248725CA567E32, ::System::Single AC48E9A916E8EF26, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::A901386E0A7D206C&, ::System::Single, ::System::Single, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + A814F3AA5AFD32CD_BAAB1265E1463FC8_BEGININVOKE_OFFSET))(this, F27E637DCD588BD2, A92A0A9E01FA6BEC, B0248725CA567E32, AC48E9A916E8EF26, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Boolean EndInvoke(::A901386E0A7D206C& A92A0A9E01FA6BEC, ::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::A901386E0A7D206C&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + A814F3AA5AFD32CD_BAAB1265E1463FC8_ENDINVOKE_OFFSET))(this, A92A0A9E01FA6BEC, EA4F97DD668BF1E6);
	}
};
