#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LCGFJICAKCI;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Converter_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }

#define NAIPDDPFBPD___C_HGIICFJCNOO_OFFSET UNITYSDK_OFFSET(0x16AC4FC0)
#define NAIPDDPFBPD___C_JJEDMNNGFJO_OFFSET UNITYSDK_OFFSET(0x16AC5190)
#define NAIPDDPFBPD___C_MKJBNEMCKOM_OFFSET UNITYSDK_OFFSET(0x16AC5120)
#define NAIPDDPFBPD___C_OJLALKIFLMH_OFFSET UNITYSDK_OFFSET(0x16AC50B0)
#define NAIPDDPFBPD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16AC4F70)
#define NAIPDDPFBPD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16AC4FB0)

inline static constexpr unsigned int NAIPDDPFBPD___c_TypeDefinitionIndex = 87648;

class NAIPDDPFBPD___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Int32, ::System::Boolean>** StaticGet___9__77_0()
	{
		return (::System::Func_2<::System::Int32, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NAIPDDPFBPD___c_TypeDefinitionIndex)->GetStaticField(0x3F9D0);
	}
	static ::System::Comparison_1<::LCGFJICAKCI*>** StaticGet___9__77_2()
	{
		return (::System::Comparison_1<::LCGFJICAKCI*>**)Il2CppClass::FromTypeDefinitionIndex(NAIPDDPFBPD___c_TypeDefinitionIndex)->GetStaticField(0x3F9D8);
	}
	static ::System::Converter_2<::LCGFJICAKCI*, ::System::String*>** StaticGet___9__78_0()
	{
		return (::System::Converter_2<::LCGFJICAKCI*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NAIPDDPFBPD___c_TypeDefinitionIndex)->GetStaticField(0x3F9E0);
	}
	static ::System::Comparison_1<::LCGFJICAKCI*>** StaticGet___9__76_0()
	{
		return (::System::Comparison_1<::LCGFJICAKCI*>**)Il2CppClass::FromTypeDefinitionIndex(NAIPDDPFBPD___c_TypeDefinitionIndex)->GetStaticField(0x3F9E8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NAIPDDPFBPD___c_TypeDefinitionIndex)->GetStaticField(0x3F9F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAIPDDPFBPD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIPDDPFBPD___C__CTOR_OFFSET))(this);
	}

	::System::Boolean HGIICFJCNOO(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAIPDDPFBPD___C_HGIICFJCNOO_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Int32 OJLALKIFLMH(::LCGFJICAKCI* PCFDCCAFEGO, ::LCGFJICAKCI* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::LCGFJICAKCI*, ::LCGFJICAKCI*))((::PBYTE)hIl2Cpp + NAIPDDPFBPD___C_OJLALKIFLMH_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Int32 MKJBNEMCKOM(::LCGFJICAKCI* PCFDCCAFEGO, ::LCGFJICAKCI* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::LCGFJICAKCI*, ::LCGFJICAKCI*))((::PBYTE)hIl2Cpp + NAIPDDPFBPD___C_MKJBNEMCKOM_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::String* JJEDMNNGFJO(::LCGFJICAKCI* CLNKAKKJGIA)
	{
		return ((::System::String*(*)(::PVOID, ::LCGFJICAKCI*))((::PBYTE)hIl2Cpp + NAIPDDPFBPD___C_JJEDMNNGFJO_OFFSET))(this, CLNKAKKJGIA);
	}
};
