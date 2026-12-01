#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/ValueType.h"

class CLGGGHGPCOK_INFDPPNDPBJ_IFJMOFIKCMO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }

#define CLGGGHGPCOK_INFDPPNDPBJ_CCKIIJFFCBI_OFFSET UNITYSDK_OFFSET(0x191C5C60)
#define CLGGGHGPCOK_INFDPPNDPBJ_DPKHLLNLJFE_OFFSET UNITYSDK_OFFSET(0x191C6240)
#define CLGGGHGPCOK_INFDPPNDPBJ_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x86C840)
#define CLGGGHGPCOK_INFDPPNDPBJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x191C5AB0)
#define CLGGGHGPCOK_INFDPPNDPBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x86C820)

inline static constexpr unsigned int CLGGGHGPCOK_INFDPPNDPBJ_TypeDefinitionIndex = 74011;

struct alignas(4) CLGGGHGPCOK_INFDPPNDPBJ
{
	static ::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>** StaticGet_JEPMNDIJJIC()
	{
		return (::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>**)Il2CppClass::FromTypeDefinitionIndex(CLGGGHGPCOK_INFDPPNDPBJ_TypeDefinitionIndex)->GetStaticField(0x43630);
	}
	static ::System::Text::StringBuilder** StaticGet_HBFMPBCGEGD()
	{
		return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(CLGGGHGPCOK_INFDPPNDPBJ_TypeDefinitionIndex)->GetStaticField(0x43638);
	}
	static ::System::String** StaticGet_IJMEEHNFAKK()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(CLGGGHGPCOK_INFDPPNDPBJ_TypeDefinitionIndex)->GetStaticField(0x43640);
	}
	static ::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>** StaticGet_CPCFHJDBHGO()
	{
		return (::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>**)Il2CppClass::FromTypeDefinitionIndex(CLGGGHGPCOK_INFDPPNDPBJ_TypeDefinitionIndex)->GetStaticField(0x43648);
	}
	static ::CLGGGHGPCOK_INFDPPNDPBJ_IFJMOFIKCMO** StaticGet_OAEJJIMKNDM()
	{
		return (::CLGGGHGPCOK_INFDPPNDPBJ_IFJMOFIKCMO**)Il2CppClass::FromTypeDefinitionIndex(CLGGGHGPCOK_INFDPPNDPBJ_TypeDefinitionIndex)->GetStaticField(0x43650);
	}
	// static const ::System::Single FIKBIEBAPDG; // 0x0
	// static const ::System::Single LCOKDCAHOHK; // 0x0
	// static const ::System::Int32 BBNIINKKBNG = 0x5; // 0x0
	::System::Single NAHMIHGLHDL; // 0x10
	::System::Single KGBKPACDOKJ; // 0x14
	::System::Int32 NGNBDKEDEJE; // 0x18

	::System::Void _ctor(::System::Single HPILIAKKAAI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CLGGGHGPCOK_INFDPPNDPBJ__CTOR_OFFSET))(this, HPILIAKKAAI);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CLGGGHGPCOK_INFDPPNDPBJ__CCTOR_OFFSET))();
	}

	static ::System::String* CCKIIJFFCBI()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + CLGGGHGPCOK_INFDPPNDPBJ_CCKIIJFFCBI_OFFSET))();
	}

	::System::Void LNGEAACMLEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGGGHGPCOK_INFDPPNDPBJ_LNGEAACMLEP_OFFSET))(this);
	}

	static ::System::Boolean DPKHLLNLJFE()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + CLGGGHGPCOK_INFDPPNDPBJ_DPKHLLNLJFE_OFFSET))();
	}
};
