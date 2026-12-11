#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define FBFF04D3BDE2BA28_A6233E2E3D77B478_OFFSET UNITYSDK_OFFSET(0xC61B830)
#define FBFF04D3BDE2BA28_B4CB0FC52D1B9D01_OFFSET UNITYSDK_OFFSET(0xC61B360)
#define FBFF04D3BDE2BA28_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xC61CA40)
#define FBFF04D3BDE2BA28_F1C14EC36575A468_OFFSET UNITYSDK_OFFSET(0xC61B400)
#define FBFF04D3BDE2BA28_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xC61B730)
#define FBFF04D3BDE2BA28_F98DF933F271D0C6_OFFSET UNITYSDK_OFFSET(0xC61B720)
#define FBFF04D3BDE2BA28__CTOR_OFFSET UNITYSDK_OFFSET(0xC61CAE0)

inline static constexpr unsigned int FBFF04D3BDE2BA28_TypeDefinitionIndex = 13505;

class FBFF04D3BDE2BA28 : public ::miHoYo::HYG::GlobalManager
{
public:
	static ::System::Int32* StaticGet_B431320FF5BB419B()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FBFF04D3BDE2BA28_TypeDefinitionIndex)->GetStaticField(0x7C5C, 1);
	}
	static ::System::Int32* StaticGet_EE5C8537E55DE083()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FBFF04D3BDE2BA28_TypeDefinitionIndex)->GetStaticField(0x7C60, 1);
	}
	static ::System::Boolean* StaticGet_FDD619854C5DC9E9()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FBFF04D3BDE2BA28_TypeDefinitionIndex)->GetStaticField(0x7C64, 1);
	}
	static ::System::Int32* StaticGet_EB393CFEBF10E7CF()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FBFF04D3BDE2BA28_TypeDefinitionIndex)->GetStaticField(0x7C68, 1);
	}
	static ::System::Int32* StaticGet_FCE701EDA934F910()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FBFF04D3BDE2BA28_TypeDefinitionIndex)->GetStaticField(0x7C6C, 1);
	}
	::System::Text::StringBuilder* E1765C42A406B026; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBFF04D3BDE2BA28__CTOR_OFFSET))(this);
	}

	::System::Void B4CB0FC52D1B9D01()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBFF04D3BDE2BA28_B4CB0FC52D1B9D01_OFFSET))(this);
	}

	static ::System::Boolean F1C14EC36575A468()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FBFF04D3BDE2BA28_F1C14EC36575A468_OFFSET))();
	}

	::System::Void F98DF933F271D0C6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBFF04D3BDE2BA28_F98DF933F271D0C6_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBFF04D3BDE2BA28_F86C5D467503C278_OFFSET))(this);
	}

	::System::String* A6233E2E3D77B478()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBFF04D3BDE2BA28_A6233E2E3D77B478_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBFF04D3BDE2BA28_E01ABC239F0E88C1_OFFSET))(this);
	}
};
