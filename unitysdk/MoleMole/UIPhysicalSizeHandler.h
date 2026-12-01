#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIPhysicalPosHandler_KBCJEKIAHFJ.h"
#include "unitysdk/MoleMole/UIPhysicalSizeHandler_CLFOLGNOJPJ.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Canvas; }

#define MOLEMOLE_UIPHYSICALSIZEHANDLER_AKCKMOGIPFO_OFFSET UNITYSDK_OFFSET(0x1580B180)
#define MOLEMOLE_UIPHYSICALSIZEHANDLER_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x1580CED0)
#define MOLEMOLE_UIPHYSICALSIZEHANDLER_APPLYLAYOUTRESULT_OFFSET UNITYSDK_OFFSET(0x1580C440)
#define MOLEMOLE_UIPHYSICALSIZEHANDLER_CALCULATELAYOUT_OFFSET UNITYSDK_OFFSET(0x1580AD90)
#define MOLEMOLE_UIPHYSICALSIZEHANDLER_GCKHEDNIFOO_OFFSET UNITYSDK_OFFSET(0x1580C830)
#define MOLEMOLE_UIPHYSICALSIZEHANDLER_GETLAYOUTRESULT_OFFSET UNITYSDK_OFFSET(0x1580B550)
#define MOLEMOLE_UIPHYSICALSIZEHANDLER_HBBMJGIMCFM_OFFSET UNITYSDK_OFFSET(0x1580B380)
#define MOLEMOLE_UIPHYSICALSIZEHANDLER_HLHOGMEBELF_OFFSET UNITYSDK_OFFSET(0x1580C9A0)
#define MOLEMOLE_UIPHYSICALSIZEHANDLER_IDCACMIMBBO_OFFSET UNITYSDK_OFFSET(0x1580AF40)
#define MOLEMOLE_UIPHYSICALSIZEHANDLER_KOEALHKEBBF_OFFSET UNITYSDK_OFFSET(0x1580CFE0)
#define MOLEMOLE_UIPHYSICALSIZEHANDLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1580AC70)
#define MOLEMOLE_UIPHYSICALSIZEHANDLER_LLBNAKFEGIA_OFFSET UNITYSDK_OFFSET(0x1580CCD0)
#define MOLEMOLE_UIPHYSICALSIZEHANDLER_MPKFMIMJJKP_OFFSET UNITYSDK_OFFSET(0x1580CF70)
#define MOLEMOLE_UIPHYSICALSIZEHANDLER_NDIPDJLPBIF_OFFSET UNITYSDK_OFFSET(0x1580CF60)
#define MOLEMOLE_UIPHYSICALSIZEHANDLER_OLOGDKIOLCH_OFFSET UNITYSDK_OFFSET(0x1580CF80)
#define MOLEMOLE_UIPHYSICALSIZEHANDLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1580AC20)
#define MOLEMOLE_UIPHYSICALSIZEHANDLER_PIPGMBKPILH_OFFSET UNITYSDK_OFFSET(0x1580CA50)
#define MOLEMOLE_UIPHYSICALSIZEHANDLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1580CCB0)
#define MOLEMOLE_UIPHYSICALSIZEHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1580CC60)

namespace MoleMole
{
	inline static constexpr unsigned int UIPhysicalSizeHandler_TypeDefinitionIndex = 56067;

	class UIPhysicalSizeHandler : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		static ::System::Single* StaticGet_FCLOKPDIPDI()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(UIPhysicalSizeHandler_TypeDefinitionIndex)->GetStaticField(0x10190);
		}
		static ::UnityEngine::Vector2* StaticGet_APDJMDJGHEN()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(UIPhysicalSizeHandler_TypeDefinitionIndex)->GetStaticField(0x10194);
		}
		::System::Boolean _needConstraintXSize; // 0x18
		::System::Byte _padding0[0x3];
		::System::Single _xSize; // 0x1C
		::System::Boolean _needConstraintYSize; // 0x20
		::System::Byte _padding1[0x3];
		::System::Single _ySize; // 0x24
		::MoleMole::UIPhysicalSizeHandler_CLFOLGNOJPJ _constraintSizeType; // 0x28
		::MoleMole::UIPhysicalPosHandler_KBCJEKIAHFJ OFEIIJFDALM; // 0x2C
		::System::Byte _padding2[0x4];
		::UnityEngine::Canvas* INKMAGMCGKN; // 0x88
		::System::Boolean NNAPELILLNP; // 0x90
		::System::Boolean DKJMCAELDNI; // 0x91
		::System::Boolean BBAPDJIDCPK; // 0x92
		::System::Boolean _EFCCKLKPILL_k__BackingField; // 0x93

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALSIZEHANDLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALSIZEHANDLER__CCTOR_OFFSET))();
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALSIZEHANDLER_ONENABLE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALSIZEHANDLER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void CalculateLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALSIZEHANDLER_CALCULATELAYOUT_OFFSET))(this);
		}

		::MoleMole::UIPhysicalPosHandler_KBCJEKIAHFJ GetLayoutResult(::System::Single JHCNCEHJBKG)
		{
			return ((::MoleMole::UIPhysicalPosHandler_KBCJEKIAHFJ(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALSIZEHANDLER_GETLAYOUTRESULT_OFFSET))(this, JHCNCEHJBKG);
		}

		::System::Void ApplyLayoutResult(::MoleMole::UIPhysicalPosHandler_KBCJEKIAHFJ GMONDHGEFGO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIPhysicalPosHandler_KBCJEKIAHFJ))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALSIZEHANDLER_APPLYLAYOUTRESULT_OFFSET))(this, GMONDHGEFGO);
		}

		::System::Boolean IDCACMIMBBO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALSIZEHANDLER_IDCACMIMBBO_OFFSET))(this);
		}

		::System::Single GCKHEDNIFOO(::System::Single ENPMJIKPLGH, ::System::Single NIJEPNJDAEI, ::System::Int32 CMCDGJEEJJB, ::System::Boolean DAMGOHJCIIL)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALSIZEHANDLER_GCKHEDNIFOO_OFFSET))(this, ENPMJIKPLGH, NIJEPNJDAEI, CMCDGJEEJJB, DAMGOHJCIIL);
		}

		::System::Void LLBNAKFEGIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALSIZEHANDLER_LLBNAKFEGIA_OFFSET))(this);
		}

		::UnityEngine::Canvas* PIPGMBKPILH()
		{
			return ((::UnityEngine::Canvas*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALSIZEHANDLER_PIPGMBKPILH_OFFSET))(this);
		}

		::System::Single HBBMJGIMCFM()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALSIZEHANDLER_HBBMJGIMCFM_OFFSET))(this);
		}

		::System::Void ALNPHNFEABH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALSIZEHANDLER_ALNPHNFEABH_OFFSET))(this);
		}

		::System::Boolean NDIPDJLPBIF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALSIZEHANDLER_NDIPDJLPBIF_OFFSET))(this);
		}

		::System::Void AKCKMOGIPFO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALSIZEHANDLER_AKCKMOGIPFO_OFFSET))(this);
		}

		::System::Void MPKFMIMJJKP(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALSIZEHANDLER_MPKFMIMJJKP_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void OLOGDKIOLCH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALSIZEHANDLER_OLOGDKIOLCH_OFFSET))(this);
		}

		::UnityEngine::Vector2 HLHOGMEBELF(::System::Single PBOBGKAANBB, ::System::Single EHADDBLCBOF)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALSIZEHANDLER_HLHOGMEBELF_OFFSET))(this, PBOBGKAANBB, EHADDBLCBOF);
		}

		::System::Void KOEALHKEBBF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHYSICALSIZEHANDLER_KOEALHKEBBF_OFFSET))(this);
		}
	};
}
