#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNHEIDAAMNO.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OCMLJFHFPGB.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NLFLKJPEOIP_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x1DB383B0)
#define NLFLKJPEOIP_DMANBFBFPKG_OFFSET UNITYSDK_OFFSET(0x1DB386F0)
#define NLFLKJPEOIP_IHMEBNILGNP_OFFSET UNITYSDK_OFFSET(0x1DB38890)
#define NLFLKJPEOIP_KEMAPAGFDMD_OFFSET UNITYSDK_OFFSET(0x1DB388C0)
#define NLFLKJPEOIP_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x1DB38720)
#define NLFLKJPEOIP_NLFJNFLFCIC_OFFSET UNITYSDK_OFFSET(0x1DB38860)
#define NLFLKJPEOIP_NMNNMGBBEAH_OFFSET UNITYSDK_OFFSET(0x1DB386C0)
#define NLFLKJPEOIP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB382A0)
#define NLFLKJPEOIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1DB38290)

inline static constexpr unsigned int NLFLKJPEOIP_TypeDefinitionIndex = 73191;

class NLFLKJPEOIP : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::NLFLKJPEOIP*>** StaticGet_BCIFKJKMPNH()
	{
		return (::System::Collections::Generic::List_1<::NLFLKJPEOIP*>**)Il2CppClass::FromTypeDefinitionIndex(NLFLKJPEOIP_TypeDefinitionIndex)->GetStaticField(0x4E6B0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Object*, ::NLFLKJPEOIP*>** StaticGet_JEGJAGBOANK()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Object*, ::NLFLKJPEOIP*>**)Il2CppClass::FromTypeDefinitionIndex(NLFLKJPEOIP_TypeDefinitionIndex)->GetStaticField(0x4E6B8);
	}
	::FNHEIDAAMNO HCLOLNLBKEK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLFLKJPEOIP__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NLFLKJPEOIP__CCTOR_OFFSET))();
	}

	static ::NLFLKJPEOIP* CBKLCIHLEOA(::System::Object* JIMOHENLALB, ::FNHEIDAAMNO PEGMHCFPKBJ)
	{
		return ((::NLFLKJPEOIP*(*)(::System::Object*, ::FNHEIDAAMNO))((::PBYTE)hIl2Cpp + NLFLKJPEOIP_CBKLCIHLEOA_OFFSET))(JIMOHENLALB, PEGMHCFPKBJ);
	}

	::OCMLJFHFPGB NMNNMGBBEAH()
	{
		return ((::OCMLJFHFPGB(*)(::PVOID))((::PBYTE)hIl2Cpp + NLFLKJPEOIP_NMNNMGBBEAH_OFFSET))(this);
	}

	::OCMLJFHFPGB DMANBFBFPKG()
	{
		return ((::OCMLJFHFPGB(*)(::PVOID))((::PBYTE)hIl2Cpp + NLFLKJPEOIP_DMANBFBFPKG_OFFSET))(this);
	}

	static ::NLFLKJPEOIP* LKFGEHPMPCB(::System::Object* JIMOHENLALB)
	{
		return ((::NLFLKJPEOIP*(*)(::System::Object*))((::PBYTE)hIl2Cpp + NLFLKJPEOIP_LKFGEHPMPCB_OFFSET))(JIMOHENLALB);
	}

	::OCMLJFHFPGB NLFJNFLFCIC()
	{
		return ((::OCMLJFHFPGB(*)(::PVOID))((::PBYTE)hIl2Cpp + NLFLKJPEOIP_NLFJNFLFCIC_OFFSET))(this);
	}

	::OCMLJFHFPGB IHMEBNILGNP()
	{
		return ((::OCMLJFHFPGB(*)(::PVOID))((::PBYTE)hIl2Cpp + NLFLKJPEOIP_IHMEBNILGNP_OFFSET))(this);
	}

	::OCMLJFHFPGB KEMAPAGFDMD()
	{
		return ((::OCMLJFHFPGB(*)(::PVOID))((::PBYTE)hIl2Cpp + NLFLKJPEOIP_KEMAPAGFDMD_OFFSET))(this);
	}
};
