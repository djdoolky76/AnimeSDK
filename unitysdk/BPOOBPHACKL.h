#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BPOOBPHACKL_BCLBIIDJGHJ_OFFSET UNITYSDK_OFFSET(0x13927220)
#define BPOOBPHACKL_PNIIOGDIPDK_OFFSET UNITYSDK_OFFSET(0x139270E0)
#define BPOOBPHACKL__CCTOR_OFFSET UNITYSDK_OFFSET(0x13927040)
#define BPOOBPHACKL__CTOR_OFFSET UNITYSDK_OFFSET(0x13927030)

inline static constexpr unsigned int BPOOBPHACKL_TypeDefinitionIndex = 49717;

class BPOOBPHACKL : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>** StaticGet_HFPJGLALMNJ()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BPOOBPHACKL_TypeDefinitionIndex)->GetStaticField(0x48360);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPOOBPHACKL__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BPOOBPHACKL__CCTOR_OFFSET))();
	}

	static ::System::String* PNIIOGDIPDK(::System::Int32 KBKDDKPILKJ)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + BPOOBPHACKL_PNIIOGDIPDK_OFFSET))(KBKDDKPILKJ);
	}

	static ::System::Int32 BCLBIIDJGHJ(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Char> GMDFPPPNGLF, ::System::Boolean IMKBKAFADJC)
	{
		return ((::System::Int32(*)(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Char>, ::System::Boolean))((::PBYTE)hIl2Cpp + BPOOBPHACKL_BCLBIIDJGHJ_OFFSET))(GMDFPPPNGLF, IMKBKAFADJC);
	}
};
