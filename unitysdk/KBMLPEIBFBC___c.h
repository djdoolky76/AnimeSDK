#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KBMLPEIBFBC___C_DGNBHGLHKOP_OFFSET UNITYSDK_OFFSET(0x18124170)
#define KBMLPEIBFBC___C_IIMBDCJJNIC_OFFSET UNITYSDK_OFFSET(0x18124180)
#define KBMLPEIBFBC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18124120)
#define KBMLPEIBFBC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18124160)

inline static constexpr unsigned int KBMLPEIBFBC___c_TypeDefinitionIndex = 84943;

class KBMLPEIBFBC___c : public ::System::Object
{
public:
	static ::System::Action_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>** StaticGet___9__3_0()
	{
		return (::System::Action_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(KBMLPEIBFBC___c_TypeDefinitionIndex)->GetStaticField(0x53220);
	}
	static ::System::Action_1<::System::String*>** StaticGet___9__7_0()
	{
		return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(KBMLPEIBFBC___c_TypeDefinitionIndex)->GetStaticField(0x53228);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KBMLPEIBFBC___c_TypeDefinitionIndex)->GetStaticField(0x53230);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KBMLPEIBFBC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBMLPEIBFBC___C__CTOR_OFFSET))(this);
	}

	::System::Void DGNBHGLHKOP(::System::String* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KBMLPEIBFBC___C_DGNBHGLHKOP_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void IIMBDCJJNIC(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* GOPIEPILDJH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*))((::PBYTE)hIl2Cpp + KBMLPEIBFBC___C_IIMBDCJJNIC_OFFSET))(this, GOPIEPILDJH);
	}
};
