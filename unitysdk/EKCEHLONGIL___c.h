#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EANBAEPCGAO;
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define EKCEHLONGIL___C_DBOMGGANCGC_OFFSET UNITYSDK_OFFSET(0x1AC852D0)
#define EKCEHLONGIL___C_INGEACLGMJD_OFFSET UNITYSDK_OFFSET(0x1AC85450)
#define EKCEHLONGIL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AC85280)
#define EKCEHLONGIL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC852C0)

inline static constexpr unsigned int EKCEHLONGIL___c_TypeDefinitionIndex = 74082;

class EKCEHLONGIL___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EKCEHLONGIL___c_TypeDefinitionIndex)->GetStaticField(0x40CE0);
	}
	static ::System::Action_3<::System::Int32, ::System::String*, ::System::String*>** StaticGet___9__5_0()
	{
		return (::System::Action_3<::System::Int32, ::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(EKCEHLONGIL___c_TypeDefinitionIndex)->GetStaticField(0x40CE8);
	}
	static ::System::Action_2<::System::Boolean, ::EANBAEPCGAO*>** StaticGet___9__0_0()
	{
		return (::System::Action_2<::System::Boolean, ::EANBAEPCGAO*>**)Il2CppClass::FromTypeDefinitionIndex(EKCEHLONGIL___c_TypeDefinitionIndex)->GetStaticField(0x40CF0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EKCEHLONGIL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKCEHLONGIL___C__CTOR_OFFSET))(this);
	}

	::System::Void DBOMGGANCGC(::System::Boolean LJCFOLDAFFJ, ::EANBAEPCGAO* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::EANBAEPCGAO*))((::PBYTE)hIl2Cpp + EKCEHLONGIL___C_DBOMGGANCGC_OFFSET))(this, LJCFOLDAFFJ, KGJJFADDCOI);
	}

	::System::Void INGEACLGMJD(::System::Int32 DEHBIPOAKJB, ::System::String* CEJDBPLDPBK, ::System::String* HCBDIONEOJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + EKCEHLONGIL___C_INGEACLGMJD_OFFSET))(this, DEHBIPOAKJB, CEJDBPLDPBK, HCBDIONEOJL);
	}
};
