#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIPhysicalPosHandler_AlignMeta.h"
#include "unitysdk/MoleMole/UIPhysicalPosHandler_KBCJEKIAHFJ.h"
#include "unitysdk/MoleMole/UIPhysicalPosHandler_KFEEIEMOPLH.h"
#include "unitysdk/MoleMole/UIPhysicalPosHandler_LGLKNEEIHCM.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace MoleMole { class UIPhysicalSizeHandler; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_UIPHYSICALPOSHANDLER_AKCKMOGIPFO_OFFSET UNITYSDK_OFFSET(0x19E4AE20)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x19E4ECD0)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_APPLYLAYOUTRESULT_OFFSET UNITYSDK_OFFSET(0x19E4D7A0)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_AWAKE_OFFSET UNITYSDK_OFFSET(0x19E4A690)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_BIKLGAHAHKN_OFFSET UNITYSDK_OFFSET(0x19E4B130)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_CALCULATELAYOUT_OFFSET UNITYSDK_OFFSET(0x19E4AA00)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_CKHNDJIJCKO_OFFSET UNITYSDK_OFFSET(0x19E4B030)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_EBBGMLEOCHI_OFFSET UNITYSDK_OFFSET(0x19E4ABD0)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_EOFLCLLHPGB_OFFSET UNITYSDK_OFFSET(0x19E4E460)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_FFCPILINMMG_OFFSET UNITYSDK_OFFSET(0x19E4E950)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_GCKHEDNIFOO_OFFSET UNITYSDK_OFFSET(0x19E4DC90)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_GETLAYOUTRESULT_1_OFFSET UNITYSDK_OFFSET(0x19E4B230)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_GETLAYOUTRESULT_OFFSET UNITYSDK_OFFSET(0x19E4DBD0)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_GETPOSHANDLER_OFFSET UNITYSDK_OFFSET(0x19E4A3F0)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_HLHOGMEBELF_OFFSET UNITYSDK_OFFSET(0x19E4E010)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_KOEALHKEBBF_OFFSET UNITYSDK_OFFSET(0x19E4E360)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x19E4A8D0)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_LLBNAKFEGIA_OFFSET UNITYSDK_OFFSET(0x19E4E6B0)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x19E4E600)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x19E4E8C0)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_MPKFMIMJJKP_OFFSET UNITYSDK_OFFSET(0x19E4E6A0)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_NDIPDJLPBIF_OFFSET UNITYSDK_OFFSET(0x19E4E690)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_OLOGDKIOLCH_OFFSET UNITYSDK_OFFSET(0x19E4E3F0)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x19E4A820)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x19E4A760)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_PIPGMBKPILH_OFFSET UNITYSDK_OFFSET(0x19E4DE00)
#define MOLEMOLE_UIPHYSICALPOSHANDLER_PNHPEBIEAAE_OFFSET UNITYSDK_OFFSET(0x19E4E1C0)
#define MOLEMOLE_UIPHYSICALPOSHANDLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x19E4E120)
#define MOLEMOLE_UIPHYSICALPOSHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x19E4E0C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIPhysicalPosHandler_TypeDefinitionIndex = 47972;

	class UIPhysicalPosHandler : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		static ::System::Collections::Generic::List_1<::MoleMole::UIPhysicalPosHandler*>** StaticGet_GPKMOADDKPK()
		{
			return (::System::Collections::Generic::List_1<::MoleMole::UIPhysicalPosHandler*>**)Il2CppClass::FromTypeDefinitionIndex(UIPhysicalPosHandler_TypeDefinitionIndex)->GetStaticField(0x54650);
		}
		static ::UnityEngine::Vector2* StaticGet_APDJMDJGHEN()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(UIPhysicalPosHandler_TypeDefinitionIndex)->GetStaticField(0x15570);
		}
		static ::System::Single* StaticGet_FCLOKPDIPDI()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(UIPhysicalPosHandler_TypeDefinitionIndex)->GetStaticField(0x15578);
		}
		::System::String* _name; // 0x18
		::MoleMole::UIPhysicalPosHandler_AlignMeta _horizontalAlignMeta; // 0x20
		::MoleMole::UIPhysicalPosHandler_KFEEIEMOPLH _horizontalEdge; // 0x38
		::MoleMole::UIPhysicalPosHandler_KFEEIEMOPLH _horizontalAlignEdge; // 0x3C
		::System::Single _horizontalDistanceWithMillimeter; // 0x40
		::System::Single _minHorizontalDistanceWithMillimeter; // 0x44
		::System::Boolean _horizontalUsePhysicalRatio; // 0x48
		::System::Byte _padding0[0x7];
		::MoleMole::UIPhysicalPosHandler_AlignMeta _verticalAlignMeta; // 0x50
		::MoleMole::UIPhysicalPosHandler_LGLKNEEIHCM _verticalEdge; // 0x68
		::MoleMole::UIPhysicalPosHandler_LGLKNEEIHCM _verticalAlignEdge; // 0x6C
		::System::Single _verticalDistanceWithMillimeter; // 0x70
		::System::Single _minVerticalDistanceWithMillimeter; // 0x74
		::System::Boolean _verticalUsePhysicalRatio; // 0x78
		::System::Byte _padding1[0x3];
		::MoleMole::UIPhysicalPosHandler_KBCJEKIAHFJ OFEIIJFDALM; // 0x7C
		::System::Byte _padding2[0x4];
		::MoleMole::UIPhysicalSizeHandler* DOCLGKPNDGN; // 0xD8
		::UnityEngine::Canvas* INKMAGMCGKN; // 0xE0
		::System::Boolean NNAPELILLNP; // 0xE8
		::System::Boolean GOIKFDBDNDB; // 0xE9
		::System::Boolean DKJMCAELDNI; // 0xEA
		::System::Boolean BBAPDJIDCPK; // 0xEB
		::System::Boolean _EFCCKLKPILL_k__BackingField; // 0xEC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER__CCTOR_OFFSET))();
		}

		static ::MoleMole::UIPhysicalPosHandler* GetPosHandler(::System::String* NEMKIJAJPDC)
		{
			return ((::MoleMole::UIPhysicalPosHandler*(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_GETPOSHANDLER_OFFSET))(NEMKIJAJPDC);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_AWAKE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_ONDISABLE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void CalculateLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_CALCULATELAYOUT_OFFSET))(this);
		}

		::MoleMole::UIPhysicalPosHandler_KBCJEKIAHFJ GetLayoutResult()
		{
			return ((::MoleMole::UIPhysicalPosHandler_KBCJEKIAHFJ(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_GETLAYOUTRESULT_OFFSET))(this);
		}

		::MoleMole::UIPhysicalPosHandler_KBCJEKIAHFJ GetLayoutResult_1(::System::Single NLECNBGMANM, ::System::Single IMJKAALEEEP)
		{
			return ((::MoleMole::UIPhysicalPosHandler_KBCJEKIAHFJ(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_GETLAYOUTRESULT_1_OFFSET))(this, NLECNBGMANM, IMJKAALEEEP);
		}

		::System::Void ApplyLayoutResult(::MoleMole::UIPhysicalPosHandler_KBCJEKIAHFJ GMONDHGEFGO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIPhysicalPosHandler_KBCJEKIAHFJ))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_APPLYLAYOUTRESULT_OFFSET))(this, GMONDHGEFGO);
		}

		::System::Single CKHNDJIJCKO()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_CKHNDJIJCKO_OFFSET))(this);
		}

		::System::Void KOEALHKEBBF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_KOEALHKEBBF_OFFSET))(this);
		}

		::System::Single BIKLGAHAHKN()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_BIKLGAHAHKN_OFFSET))(this);
		}

		::System::Void MBBEMCLONGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_MBBEMCLONGF_OFFSET))(this);
		}

		::System::Boolean NDIPDJLPBIF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_NDIPDJLPBIF_OFFSET))(this);
		}

		::System::Void MPKFMIMJJKP(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_MPKFMIMJJKP_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Canvas* PIPGMBKPILH()
		{
			return ((::UnityEngine::Canvas*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_PIPGMBKPILH_OFFSET))(this);
		}

		::System::Void AKCKMOGIPFO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_AKCKMOGIPFO_OFFSET))(this);
		}

		::System::Void LLBNAKFEGIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_LLBNAKFEGIA_OFFSET))(this);
		}

		::System::Single GCKHEDNIFOO(::System::Single ENPMJIKPLGH, ::System::Single NIJEPNJDAEI, ::System::Int32 CMCDGJEEJJB, ::System::Boolean DAMGOHJCIIL)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_GCKHEDNIFOO_OFFSET))(this, ENPMJIKPLGH, NIJEPNJDAEI, CMCDGJEEJJB, DAMGOHJCIIL);
		}

		::System::Void MJANMCIGDEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_MJANMCIGDEN_OFFSET))(this);
		}

		static ::System::Single PNHPEBIEAAE()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_PNHPEBIEAAE_OFFSET))();
		}

		static ::System::ValueTuple_2<::UnityEngine::Vector2, ::UnityEngine::Vector2> FFCPILINMMG(::UnityEngine::RectTransform* CEDHKPOKMKM, ::UnityEngine::Camera* LPCGOFLANME, ::UnityEngine::Vector2 JHDGOOLILCJ, ::UnityEngine::Vector2 BEJODPLIONP)
		{
			return ((::System::ValueTuple_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>(*)(::UnityEngine::RectTransform*, ::UnityEngine::Camera*, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_FFCPILINMMG_OFFSET))(CEDHKPOKMKM, LPCGOFLANME, JHDGOOLILCJ, BEJODPLIONP);
		}

		::System::Void ALNPHNFEABH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_ALNPHNFEABH_OFFSET))(this);
		}

		::UnityEngine::Vector2 HLHOGMEBELF(::System::Single PBOBGKAANBB, ::System::Single EHADDBLCBOF)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_HLHOGMEBELF_OFFSET))(this, PBOBGKAANBB, EHADDBLCBOF);
		}

		::System::Void OLOGDKIOLCH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_OLOGDKIOLCH_OFFSET))(this);
		}

		::System::Boolean EBBGMLEOCHI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_EBBGMLEOCHI_OFFSET))(this);
		}

		static ::System::Single EOFLCLLHPGB()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALPOSHANDLER_EOFLCLLHPGB_OFFSET))();
		}
	};
}
