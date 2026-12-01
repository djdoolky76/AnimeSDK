#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICLBGLPKAKC.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

class BNKGDJLMPJH;
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define EMHIHDDIDGN_KCJBIDBKIEI_OFFSET UNITYSDK_OFFSET(0x17CFB560)
#define EMHIHDDIDGN_NGLPPADPPJC_OFFSET UNITYSDK_OFFSET(0x17CFB140)
#define EMHIHDDIDGN__CCTOR_OFFSET UNITYSDK_OFFSET(0x17CFB0C0)

inline static constexpr unsigned int EMHIHDDIDGN_TypeDefinitionIndex = 52802;

class EMHIHDDIDGN : public ::System::Object
{
public:
	static ::System::Text::StringBuilder** StaticGet_HDCBEEIIPKC()
	{
		return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(EMHIHDDIDGN_TypeDefinitionIndex)->GetStaticField(0x53EB0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EMHIHDDIDGN__CCTOR_OFFSET))();
	}

	static ::ICLBGLPKAKC NGLPPADPPJC(::System::UInt16 BBCGDIIFKPL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> DJIHDDFPIEA, ::GNINIJIJHIO& JFOCNGJBBPF, ::System::Text::StringBuilder* OIGJFODGGEB, ::BNKGDJLMPJH*& JDOGHDMGHGL)
	{
		return ((::ICLBGLPKAKC(*)(::System::UInt16, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*, ::BNKGDJLMPJH*&))((::PBYTE)hIl2Cpp + EMHIHDDIDGN_NGLPPADPPJC_OFFSET))(BBCGDIIFKPL, DJIHDDFPIEA, JFOCNGJBBPF, OIGJFODGGEB, JDOGHDMGHGL);
	}

	static ::ICLBGLPKAKC KCJBIDBKIEI(::System::UInt16 BBCGDIIFKPL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> DJIHDDFPIEA, ::GNINIJIJHIO& JFOCNGJBBPF, ::BNKGDJLMPJH*& JDOGHDMGHGL, ::System::String*& KGCEBLMAJAJ)
	{
		return ((::ICLBGLPKAKC(*)(::System::UInt16, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::BNKGDJLMPJH*&, ::System::String*&))((::PBYTE)hIl2Cpp + EMHIHDDIDGN_KCJBIDBKIEI_OFFSET))(BBCGDIIFKPL, DJIHDDFPIEA, JFOCNGJBBPF, JDOGHDMGHGL, KGCEBLMAJAJ);
	}
};
