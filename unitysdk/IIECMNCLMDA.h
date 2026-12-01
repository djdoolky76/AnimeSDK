#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"
#include "unitysdk/NDBGKBBPBHK.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/GFFJFFCMDGN.h"

class IIECMNCLMDA_MHAGMHOJGDC;
class NLFLCAGHPBI;
namespace MoleMole { class UIHackerBlasting3DModelController; }
namespace MoleMole { class UIHackerCharging3DModelController; }
namespace MoleMole { class UIWindowController; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Transform; }

#define IIECMNCLMDA_AKBJPILIHKK_OFFSET UNITYSDK_OFFSET(0x169A3B10)
#define IIECMNCLMDA_BOMBOBFEECP_OFFSET UNITYSDK_OFFSET(0x169A37B0)
#define IIECMNCLMDA_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x169A4A80)
#define IIECMNCLMDA_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x169A3080)
#define IIECMNCLMDA_FCIEOBIACFE_OFFSET UNITYSDK_OFFSET(0x169A3930)
#define IIECMNCLMDA_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x169A2FB0)
#define IIECMNCLMDA_FNEBCPBCDFP_OFFSET UNITYSDK_OFFSET(0x169A3B60)
#define IIECMNCLMDA_GFPBFGOCKED_OFFSET UNITYSDK_OFFSET(0x169A46E0)
#define IIECMNCLMDA_HOBKNGFGCCM_OFFSET UNITYSDK_OFFSET(0x169A43D0)
#define IIECMNCLMDA_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x169A2FC0)
#define IIECMNCLMDA_JLOGEJJFAJM_OFFSET UNITYSDK_OFFSET(0x169A4A20)
#define IIECMNCLMDA_LKEHABLCLLC_OFFSET UNITYSDK_OFFSET(0x169A3DA0)
#define IIECMNCLMDA_LPJPGNCIEBM_OFFSET UNITYSDK_OFFSET(0x169A4840)
#define IIECMNCLMDA_MJCGFDGMDNN_OFFSET UNITYSDK_OFFSET(0x169A3300)
#define IIECMNCLMDA__CCTOR_OFFSET UNITYSDK_OFFSET(0x169A3620)
#define IIECMNCLMDA__CTOR_OFFSET UNITYSDK_OFFSET(0x169A3590)

inline static constexpr unsigned int IIECMNCLMDA_TypeDefinitionIndex = 65024;

class IIECMNCLMDA : public ::KEACHLDMFGH
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::ValueTuple_2<::NDBGKBBPBHK, ::System::Object*>>** StaticGet_AEJBKJJHFEM()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::ValueTuple_2<::NDBGKBBPBHK, ::System::Object*>>**)Il2CppClass::FromTypeDefinitionIndex(IIECMNCLMDA_TypeDefinitionIndex)->GetStaticField(0x37AC0);
	}
	static ::UnityEngine::Transform** StaticGet_AJGOHFPDAGH()
	{
		return (::UnityEngine::Transform**)Il2CppClass::FromTypeDefinitionIndex(IIECMNCLMDA_TypeDefinitionIndex)->GetStaticField(0x37AC8);
	}
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::UIWindowController*>* MKABOBCJLNE; // 0x28
	::IIECMNCLMDA_MHAGMHOJGDC* LKGMICFJBBJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIECMNCLMDA__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IIECMNCLMDA__CCTOR_OFFSET))();
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + IIECMNCLMDA_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + IIECMNCLMDA_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIECMNCLMDA_EBKNDCDKOGD_OFFSET))(this);
	}

	::MoleMole::UIHackerCharging3DModelController* BOMBOBFEECP(::System::UInt32 JDJHONKJOHM, ::System::String* ILCFBHLDKDB, ::System::String* OJLHOOFGBAJ, ::GFFJFFCMDGN FIOJACKOECH)
	{
		return ((::MoleMole::UIHackerCharging3DModelController*(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::String*, ::GFFJFFCMDGN))((::PBYTE)hIl2Cpp + IIECMNCLMDA_BOMBOBFEECP_OFFSET))(this, JDJHONKJOHM, ILCFBHLDKDB, OJLHOOFGBAJ, FIOJACKOECH);
	}

	::System::Void MJCGFDGMDNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIECMNCLMDA_MJCGFDGMDNN_OFFSET))(this);
	}

	::System::Void AKBJPILIHKK(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIECMNCLMDA_AKBJPILIHKK_OFFSET))(this, JDJHONKJOHM);
	}

	::MoleMole::UIWindowController* LKEHABLCLLC(::System::UInt32 JDJHONKJOHM, ::System::String* ILCFBHLDKDB, ::System::String* OIPIIJBPPCG)
	{
		return ((::MoleMole::UIWindowController*(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + IIECMNCLMDA_LKEHABLCLLC_OFFSET))(this, JDJHONKJOHM, ILCFBHLDKDB, OIPIIJBPPCG);
	}

	::System::Void LPJPGNCIEBM(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIECMNCLMDA_LPJPGNCIEBM_OFFSET))(this, JDJHONKJOHM);
	}

	::System::Void JLOGEJJFAJM(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IIECMNCLMDA_JLOGEJJFAJM_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void FNEBCPBCDFP(::System::UInt32 JDJHONKJOHM, ::System::Boolean FGPONEPGLFO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + IIECMNCLMDA_FNEBCPBCDFP_OFFSET))(this, JDJHONKJOHM, FGPONEPGLFO);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIECMNCLMDA_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void FCIEOBIACFE(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIECMNCLMDA_FCIEOBIACFE_OFFSET))(this, JDJHONKJOHM);
	}

	::MoleMole::UIHackerBlasting3DModelController* GFPBFGOCKED(::System::UInt32 JDJHONKJOHM, ::System::String* OJLHOOFGBAJ, ::GFFJFFCMDGN FIOJACKOECH)
	{
		return ((::MoleMole::UIHackerBlasting3DModelController*(*)(::PVOID, ::System::UInt32, ::System::String*, ::GFFJFFCMDGN))((::PBYTE)hIl2Cpp + IIECMNCLMDA_GFPBFGOCKED_OFFSET))(this, JDJHONKJOHM, OJLHOOFGBAJ, FIOJACKOECH);
	}

	::System::String* HOBKNGFGCCM(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::String*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIECMNCLMDA_HOBKNGFGCCM_OFFSET))(this, JDJHONKJOHM);
	}
};
