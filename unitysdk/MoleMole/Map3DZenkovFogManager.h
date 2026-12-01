#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONAIHJKBKLF.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/MoleMole/Config/RuntimePolygonBound.h"

namespace MoleMole::Config { class ConfigMap3DZenkovArea; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_MAP3DZENKOVFOGMANAGER_APPLYMAP3DZENKOVAREACOLORS_OFFSET UNITYSDK_OFFSET(0x147E5660)
#define MOLEMOLE_MAP3DZENKOVFOGMANAGER_AWAKE_OFFSET UNITYSDK_OFFSET(0x147E53D0)
#define MOLEMOLE_MAP3DZENKOVFOGMANAGER_DISABLEMAP3DZENKOVFOGAREAEFFECT_OFFSET UNITYSDK_OFFSET(0x147E5EF0)
#define MOLEMOLE_MAP3DZENKOVFOGMANAGER_ENABLEMAP3DZENKOVAREAEFFECT_OFFSET UNITYSDK_OFFSET(0x147E61D0)
#define MOLEMOLE_MAP3DZENKOVFOGMANAGER_ENABLEMAP3DZENKOVFOGAREAEFFECT_1_OFFSET UNITYSDK_OFFSET(0x147E5FF0)
#define MOLEMOLE_MAP3DZENKOVFOGMANAGER_ENABLEMAP3DZENKOVFOGAREAEFFECT_OFFSET UNITYSDK_OFFSET(0x147E5F90)
#define MOLEMOLE_MAP3DZENKOVFOGMANAGER_FOGGDCGOJCP_OFFSET UNITYSDK_OFFSET(0x147E6C60)
#define MOLEMOLE_MAP3DZENKOVFOGMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x147E51C0)
#define MOLEMOLE_MAP3DZENKOVFOGMANAGER_HMKFOMFDIDH_OFFSET UNITYSDK_OFFSET(0x147E7420)
#define MOLEMOLE_MAP3DZENKOVFOGMANAGER_JKOHHMFEFMA_OFFSET UNITYSDK_OFFSET(0x147E6520)
#define MOLEMOLE_MAP3DZENKOVFOGMANAGER_KNAEAGFFADM_OFFSET UNITYSDK_OFFSET(0x147E7630)
#define MOLEMOLE_MAP3DZENKOVFOGMANAGER_NBHHAJHHFHI_OFFSET UNITYSDK_OFFSET(0x147E6E10)
#define MOLEMOLE_MAP3DZENKOVFOGMANAGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x147E5D50)
#define MOLEMOLE_MAP3DZENKOVFOGMANAGER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x147E55D0)
#define MOLEMOLE_MAP3DZENKOVFOGMANAGER_PCFMMIACILJ_OFFSET UNITYSDK_OFFSET(0x147E6E60)
#define MOLEMOLE_MAP3DZENKOVFOGMANAGER_SETMAP3DZENKOVFOGCOLOR_OFFSET UNITYSDK_OFFSET(0x147E6BB0)
#define MOLEMOLE_MAP3DZENKOVFOGMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x147E7260)
#define MOLEMOLE_MAP3DZENKOVFOGMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x147E7090)

namespace MoleMole
{
	inline static constexpr unsigned int Map3DZenkovFogManager_TypeDefinitionIndex = 86803;

	class Map3DZenkovFogManager : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::MoleMole::Map3DZenkovFogManager** StaticGet_HHFPBLEODDO()
		{
			return (::MoleMole::Map3DZenkovFogManager**)Il2CppClass::FromTypeDefinitionIndex(Map3DZenkovFogManager_TypeDefinitionIndex)->GetStaticField(0x522E0);
		}
		static ::System::Int32* StaticGet_BBIKLCEDLFP()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Map3DZenkovFogManager_TypeDefinitionIndex)->GetStaticField(0x14480);
		}
		static ::System::Int32* StaticGet_MJGHDOAENII()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Map3DZenkovFogManager_TypeDefinitionIndex)->GetStaticField(0x14484);
		}
		static ::System::Int32* StaticGet_AEGKCJCFAKP()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Map3DZenkovFogManager_TypeDefinitionIndex)->GetStaticField(0x14488);
		}
		static ::System::Int32* StaticGet_GILGDHFAMPC()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Map3DZenkovFogManager_TypeDefinitionIndex)->GetStaticField(0x1448C);
		}
		static ::System::Int32* StaticGet_PCFMGKLHFKG()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Map3DZenkovFogManager_TypeDefinitionIndex)->GetStaticField(0x14490);
		}
		static ::System::Int32* StaticGet_KPKPFEMHEHL()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Map3DZenkovFogManager_TypeDefinitionIndex)->GetStaticField(0x14494);
		}
		static ::System::Int32* StaticGet_IDFFCPHHDDK()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Map3DZenkovFogManager_TypeDefinitionIndex)->GetStaticField(0x14498);
		}
		static ::System::Int32* StaticGet_KEDHODDDIKJ()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Map3DZenkovFogManager_TypeDefinitionIndex)->GetStaticField(0x1449C);
		}
		static ::System::Int32* StaticGet_NDFIPACAACD()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Map3DZenkovFogManager_TypeDefinitionIndex)->GetStaticField(0x144A0);
		}
		static ::System::Int32* StaticGet_COFNJGHOKBN()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Map3DZenkovFogManager_TypeDefinitionIndex)->GetStaticField(0x144A4);
		}
		static ::System::Int32* StaticGet_BKCANONBFKM()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Map3DZenkovFogManager_TypeDefinitionIndex)->GetStaticField(0x144A8);
		}
		static ::System::Int32* StaticGet_BJGJNCJNDOM()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Map3DZenkovFogManager_TypeDefinitionIndex)->GetStaticField(0x144AC);
		}
		static ::System::Int32* StaticGet_OADKAMBKLPD()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Map3DZenkovFogManager_TypeDefinitionIndex)->GetStaticField(0x144B0);
		}
		static ::System::Int32* StaticGet_GGMDPMECKDE()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Map3DZenkovFogManager_TypeDefinitionIndex)->GetStaticField(0x144B4);
		}
		static ::System::Int32* StaticGet_AEDIDAMOIAL()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Map3DZenkovFogManager_TypeDefinitionIndex)->GetStaticField(0x144B8);
		}
		static ::System::Int32* StaticGet_NFIKIIAEBFK()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Map3DZenkovFogManager_TypeDefinitionIndex)->GetStaticField(0x144BC);
		}
		static ::System::Int32* StaticGet_KLCLAKPJGKK()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Map3DZenkovFogManager_TypeDefinitionIndex)->GetStaticField(0x144C0);
		}
		static ::System::Int32* StaticGet_CFCNJKPPPJJ()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Map3DZenkovFogManager_TypeDefinitionIndex)->GetStaticField(0x144C4);
		}
		static ::System::Int32* StaticGet_ODHOMBFJLNH()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Map3DZenkovFogManager_TypeDefinitionIndex)->GetStaticField(0x144C8);
		}
		static ::System::Int32* StaticGet_JKFOEHAOBKA()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Map3DZenkovFogManager_TypeDefinitionIndex)->GetStaticField(0x144CC);
		}
		static ::System::Int32* StaticGet_OFLDJOEAPLF()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Map3DZenkovFogManager_TypeDefinitionIndex)->GetStaticField(0x144D0);
		}
		// static const ::System::Int32 PFHFKKCGGBP = 0x40; // 0x0
		// static const ::System::Int32 PKAAKCJNBGC = 0x80; // 0x0
		// static const ::System::Int32 PMGPMGPIDPJ = 0xC; // 0x0
		::UnityEngine::Color _map3DZenkovFogColor; // 0x18
		::UnityEngine::Color _map3DZenkovFogEndColor; // 0x28
		::UnityEngine::Color _map3DZenkovPendingFogColor; // 0x38
		::UnityEngine::Color _map3DZenkovPendingFogEndColor; // 0x48
		::System::Single _map3DZenkovFogGradientDirection; // 0x58
		::System::Single _map3DZenkovPendingFogBreathSpeed; // 0x5C
		::UnityEngine::Color _map3DZenkovFogOutlineColor; // 0x60
		::System::Single _map3DZenkovFogOutlineWidth; // 0x70
		::System::Byte _padding0[0x4];
		::Il2CppArray<::UnityEngine::Vector4>* EPGJHMBMAPH; // 0x78
		::Il2CppArray<::System::Single>* LNNOEDOOPGN; // 0x80
		::Il2CppArray<::UnityEngine::Vector4>* CDIBGENJHHF; // 0x88
		::Il2CppArray<::System::Single>* ACPAGMLJCAD; // 0x90
		::Il2CppArray<::UnityEngine::Vector4>* JIAAGPIKHAD; // 0x98
		::Il2CppArray<::UnityEngine::Vector2>* CAHEMLGGLKF; // 0xA0
		::Il2CppArray<::UnityEngine::Vector4>* KBDNOPFINHK; // 0xA8
		::Il2CppArray<::UnityEngine::Vector4>* APJBAONPKGB; // 0xB0
		::Il2CppArray<::UnityEngine::Vector4>* GPAGFBBIDIE; // 0xB8
		::Il2CppArray<::UnityEngine::Vector4>* PJMDCLJEHMN; // 0xC0
		::Il2CppArray<::UnityEngine::Vector4>* LINPOAPCFIK; // 0xC8
		::MoleMole::Config::ConfigMap3DZenkovArea* KMBDPAKGIAG; // 0xD0
		::System::Int32 BKDOIOLNKFI; // 0xD8
		::System::Int32 IAGLIKLNBKC; // 0xDC
		::UnityEngine::Vector2 JLEFBIEFLGN; // 0xE0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MAP3DZENKOVFOGMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MAP3DZENKOVFOGMANAGER__CCTOR_OFFSET))();
		}

		static ::MoleMole::Map3DZenkovFogManager* get_Instance()
		{
			return ((::MoleMole::Map3DZenkovFogManager*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MAP3DZENKOVFOGMANAGER_GET_INSTANCE_OFFSET))();
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MAP3DZENKOVFOGMANAGER_AWAKE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MAP3DZENKOVFOGMANAGER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MAP3DZENKOVFOGMANAGER_ONDISABLE_OFFSET))(this);
		}

		::System::Boolean EnableMap3DZenKovFogAreaEffect(::System::Collections::Generic::List_1<::MoleMole::Config::RuntimePolygonBound>* DCDAEDBCLHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Config::RuntimePolygonBound>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MAP3DZENKOVFOGMANAGER_ENABLEMAP3DZENKOVFOGAREAEFFECT_OFFSET))(this, DCDAEDBCLHE);
		}

		::System::Boolean EnableMap3DZenKovFogAreaEffect_1(::System::Collections::Generic::List_1<::MoleMole::Config::RuntimePolygonBound>* DCDAEDBCLHE, ::System::Collections::Generic::List_1<::ONAIHJKBKLF>* JINLLCDFIGE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Config::RuntimePolygonBound>*, ::System::Collections::Generic::List_1<::ONAIHJKBKLF>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MAP3DZENKOVFOGMANAGER_ENABLEMAP3DZENKOVFOGAREAEFFECT_1_OFFSET))(this, DCDAEDBCLHE, JINLLCDFIGE);
		}

		::System::Boolean EnableMap3DZenKovAreaEffect(::System::Collections::Generic::List_1<::MoleMole::Config::RuntimePolygonBound>* DCDAEDBCLHE, ::System::Collections::Generic::List_1<::System::Int32>* DCNPCFBEADF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Config::RuntimePolygonBound>*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MAP3DZENKOVFOGMANAGER_ENABLEMAP3DZENKOVAREAEFFECT_OFFSET))(this, DCDAEDBCLHE, DCNPCFBEADF);
		}

		::System::Void DisableMap3DZenKovFogAreaEffect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MAP3DZENKOVFOGMANAGER_DISABLEMAP3DZENKOVFOGAREAEFFECT_OFFSET))(this);
		}

		::System::Void SetMap3DZenkovFogColor(::UnityEngine::Color FMPOIEBNLFK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_MAP3DZENKOVFOGMANAGER_SETMAP3DZENKOVFOGCOLOR_OFFSET))(this, FMPOIEBNLFK);
		}

		::System::Void ApplyMap3DZenkovAreaColors()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MAP3DZENKOVFOGMANAGER_APPLYMAP3DZENKOVAREACOLORS_OFFSET))(this);
		}

		static ::System::Void HMKFOMFDIDH(::Il2CppArray<::UnityEngine::Vector2>* JLKJKFJNEFP, ::System::Int32 LJGLALMCABP, ::System::Int32 GNDIOAKIJAO, ::UnityEngine::Vector2 CDMGPMLKJNI, ::UnityEngine::Vector2& BLBCOPPEGPJ, ::System::Single& GCLGPANBPLF)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32, ::System::Int32, ::UnityEngine::Vector2, ::UnityEngine::Vector2&, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_MAP3DZENKOVFOGMANAGER_HMKFOMFDIDH_OFFSET))(JLKJKFJNEFP, LJGLALMCABP, GNDIOAKIJAO, CDMGPMLKJNI, BLBCOPPEGPJ, GCLGPANBPLF);
		}

		::MoleMole::Config::ConfigMap3DZenkovArea* FOGGDCGOJCP()
		{
			return ((::MoleMole::Config::ConfigMap3DZenkovArea*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MAP3DZENKOVFOGMANAGER_FOGGDCGOJCP_OFFSET))(this);
		}

		::System::Void KNAEAGFFADM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MAP3DZENKOVFOGMANAGER_KNAEAGFFADM_OFFSET))(this);
		}

		::UnityEngine::Vector2 NBHHAJHHFHI()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MAP3DZENKOVFOGMANAGER_NBHHAJHHFHI_OFFSET))(this);
		}

		::System::Void PCFMMIACILJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MAP3DZENKOVFOGMANAGER_PCFMMIACILJ_OFFSET))(this);
		}

		::System::Boolean JKOHHMFEFMA(::System::Collections::Generic::List_1<::MoleMole::Config::RuntimePolygonBound>* DCDAEDBCLHE, ::System::Collections::Generic::List_1<::System::Int32>* DCNPCFBEADF, ::System::Int32& HLBHADCJHEB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Config::RuntimePolygonBound>*, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_MAP3DZENKOVFOGMANAGER_JKOHHMFEFMA_OFFSET))(this, DCDAEDBCLHE, DCNPCFBEADF, HLBHADCJHEB);
		}
	};
}
