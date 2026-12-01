#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BCNPJJCEJPI;
class DDHECDLKNIB;
class JFPLNBDEDBL;
class JNHKEENAHLC;
class LLCDNGJDBDO;
namespace System { template <typename T1, typename T2> class Func_2; }

#define FFJINIAKNKN___C_BEAHHJFKLGG_OFFSET UNITYSDK_OFFSET(0x14040EC0)
#define FFJINIAKNKN___C_LMJGBICNILF_OFFSET UNITYSDK_OFFSET(0x14040F60)
#define FFJINIAKNKN___C_NHMOHHLFPCK_OFFSET UNITYSDK_OFFSET(0x14040F40)
#define FFJINIAKNKN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14040E70)
#define FFJINIAKNKN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14040EB0)

inline static constexpr unsigned int FFJINIAKNKN___c_TypeDefinitionIndex = 95741;

class FFJINIAKNKN___c : public ::System::Object
{
public:
	static ::System::Func_2<::JFPLNBDEDBL*, ::BCNPJJCEJPI*>** StaticGet___9__12_2()
	{
		return (::System::Func_2<::JFPLNBDEDBL*, ::BCNPJJCEJPI*>**)Il2CppClass::FromTypeDefinitionIndex(FFJINIAKNKN___c_TypeDefinitionIndex)->GetStaticField(0x53F20);
	}
	static ::System::Func_2<::JNHKEENAHLC*, ::LLCDNGJDBDO*>** StaticGet___9__12_0()
	{
		return (::System::Func_2<::JNHKEENAHLC*, ::LLCDNGJDBDO*>**)Il2CppClass::FromTypeDefinitionIndex(FFJINIAKNKN___c_TypeDefinitionIndex)->GetStaticField(0x53F28);
	}
	static ::System::Func_2<::DDHECDLKNIB*, ::LLCDNGJDBDO*>** StaticGet___9__12_1()
	{
		return (::System::Func_2<::DDHECDLKNIB*, ::LLCDNGJDBDO*>**)Il2CppClass::FromTypeDefinitionIndex(FFJINIAKNKN___c_TypeDefinitionIndex)->GetStaticField(0x53F30);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FFJINIAKNKN___c_TypeDefinitionIndex)->GetStaticField(0x53F38);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFJINIAKNKN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJINIAKNKN___C__CTOR_OFFSET))(this);
	}

	::BCNPJJCEJPI* BEAHHJFKLGG(::JFPLNBDEDBL* GEHFBIBMPHO)
	{
		return ((::BCNPJJCEJPI*(*)(::PVOID, ::JFPLNBDEDBL*))((::PBYTE)hIl2Cpp + FFJINIAKNKN___C_BEAHHJFKLGG_OFFSET))(this, GEHFBIBMPHO);
	}

	::LLCDNGJDBDO* NHMOHHLFPCK(::JNHKEENAHLC* HHBPPBPGGNB)
	{
		return ((::LLCDNGJDBDO*(*)(::PVOID, ::JNHKEENAHLC*))((::PBYTE)hIl2Cpp + FFJINIAKNKN___C_NHMOHHLFPCK_OFFSET))(this, HHBPPBPGGNB);
	}

	::LLCDNGJDBDO* LMJGBICNILF(::DDHECDLKNIB* LENGLJKKPII)
	{
		return ((::LLCDNGJDBDO*(*)(::PVOID, ::DDHECDLKNIB*))((::PBYTE)hIl2Cpp + FFJINIAKNKN___C_LMJGBICNILF_OFFSET))(this, LENGLJKKPII);
	}
};
