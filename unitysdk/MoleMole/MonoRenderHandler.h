#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFEGNBAOJOH.h"
#include "unitysdk/MoleMole/Config/MaterialPropertyType.h"
#include "unitysdk/NHGMOKGKCMJ_KJNJCAAHFEC.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/MoleMole/StaticBoolMaterialModifier.h"
#include "unitysdk/MoleMole/StaticColorMaterialModifier.h"
#include "unitysdk/MoleMole/StaticFloatMaterialModifier.h"
#include "unitysdk/MoleMole/StaticKeywordFloatMaterialModifier.h"
#include "unitysdk/MoleMole/StaticKeywordMaterialModifier.h"
#include "unitysdk/MoleMole/StaticTextureMaterialModifier.h"
#include "unitysdk/MoleMole/StaticVectorMaterialModifier.h"

class BHHCBJIJOAH;
class FMNFIBPJCPA;
class IHPHIPNDGIG;
class INBIFBBJNMN;
class NHGMOKGKCMJ;
namespace MoleMole { class MaterialGroup; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class RenderMaterial; }
namespace System { class String; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Texture; }
template <typename T> class GDCFCBJJJHD_1;

#define MOLEMOLE_MONORENDERHANDLER_ADDMATPRIORITY_OFFSET UNITYSDK_OFFSET(0x14F35370)
#define MOLEMOLE_MONORENDERHANDLER_ADDMAWORKINGPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14F37560)
#define MOLEMOLE_MONORENDERHANDLER_ADDMODIFIERINSTANCE_OFFSET UNITYSDK_OFFSET(0x14F31E30)
#define MOLEMOLE_MONORENDERHANDLER_ADDRUNNINGMATPROPERTIESPATTERN_OFFSET UNITYSDK_OFFSET(0x14F32010)
#define MOLEMOLE_MONORENDERHANDLER_ADKMMFGGBHK_OFFSET UNITYSDK_OFFSET(0x14F38610)
#define MOLEMOLE_MONORENDERHANDLER_AKHIOGOICHG_OFFSET UNITYSDK_OFFSET(0x14F2E490)
#define MOLEMOLE_MONORENDERHANDLER_APPENDDYNAMICACCESSORYRENDERERS_OFFSET UNITYSDK_OFFSET(0x14F2FA90)
#define MOLEMOLE_MONORENDERHANDLER_AWAKE_OFFSET UNITYSDK_OFFSET(0x14F2E1E0)
#define MOLEMOLE_MONORENDERHANDLER_BCKPDCJCMCL_OFFSET UNITYSDK_OFFSET(0x14F2F3C0)
#define MOLEMOLE_MONORENDERHANDLER_BDKLALIHLEP_OFFSET UNITYSDK_OFFSET(0x14F37D90)
#define MOLEMOLE_MONORENDERHANDLER_BEPLCEPLKHA_OFFSET UNITYSDK_OFFSET(0x14F37D70)
#define MOLEMOLE_MONORENDERHANDLER_BIGFFKDHLMC_OFFSET UNITYSDK_OFFSET(0x14F323B0)
#define MOLEMOLE_MONORENDERHANDLER_CANLFHGGKLI_OFFSET UNITYSDK_OFFSET(0x14F308F0)
#define MOLEMOLE_MONORENDERHANDLER_CHECKMATISNULL_OFFSET UNITYSDK_OFFSET(0x14F36950)
#define MOLEMOLE_MONORENDERHANDLER_CHECKWRITEMATPROPERTYAUTHORITY_OFFSET UNITYSDK_OFFSET(0x14F36570)
#define MOLEMOLE_MONORENDERHANDLER_CLEARMATERIALGROUP_OFFSET UNITYSDK_OFFSET(0x14F32950)
#define MOLEMOLE_MONORENDERHANDLER_CPCNANNAKAJ_OFFSET UNITYSDK_OFFSET(0x14F2E740)
#define MOLEMOLE_MONORENDERHANDLER_DDJHNMNKJON_OFFSET UNITYSDK_OFFSET(0x14F37D80)
#define MOLEMOLE_MONORENDERHANDLER_DEJKPKENJKK_OFFSET UNITYSDK_OFFSET(0x14F38760)
#define MOLEMOLE_MONORENDERHANDLER_DHDEIAMJMKK_OFFSET UNITYSDK_OFFSET(0x14F384B0)
#define MOLEMOLE_MONORENDERHANDLER_DNBPBCICKHJ_OFFSET UNITYSDK_OFFSET(0x14F2E3F0)
#define MOLEMOLE_MONORENDERHANDLER_EBGBBBLDBHA_OFFSET UNITYSDK_OFFSET(0x14F32F40)
#define MOLEMOLE_MONORENDERHANDLER_EMPTY_OFFSET UNITYSDK_OFFSET(0x14F2DE00)
#define MOLEMOLE_MONORENDERHANDLER_FCKHKLOLDKD_OFFSET UNITYSDK_OFFSET(0x14F32D00)
#define MOLEMOLE_MONORENDERHANDLER_FORCESYNCMATERIALSEFFECTSTORENDERERS_OFFSET UNITYSDK_OFFSET(0x14F2F8E0)
#define MOLEMOLE_MONORENDERHANDLER_GETCOMPONENTSAFELY_OFFSET UNITYSDK_OFFSET(0x14F2E0B0)
#define MOLEMOLE_MONORENDERHANDLER_GETLASTWRITEMATPROPERTYAUTHORITY_OFFSET UNITYSDK_OFFSET(0x14F36CD0)
#define MOLEMOLE_MONORENDERHANDLER_GETMATERIALMODIFIERINSTANCE_OFFSET UNITYSDK_OFFSET(0x14F31AB0)
#define MOLEMOLE_MONORENDERHANDLER_GETMATPRIORITYPROPERTYKEY_OFFSET UNITYSDK_OFFSET(0x14F36400)
#define MOLEMOLE_MONORENDERHANDLER_GETMATVALUEBOOL_OFFSET UNITYSDK_OFFSET(0x14F34AC0)
#define MOLEMOLE_MONORENDERHANDLER_GETMATVALUECOLOR_OFFSET UNITYSDK_OFFSET(0x14F346C0)
#define MOLEMOLE_MONORENDERHANDLER_GETMATVALUEFLOAT_OFFSET UNITYSDK_OFFSET(0x14F33EC0)
#define MOLEMOLE_MONORENDERHANDLER_GETMATVALUEKEYWORD_OFFSET UNITYSDK_OFFSET(0x14F34CC0)
#define MOLEMOLE_MONORENDERHANDLER_GETMATVALUETEXTUREOFFSET_OFFSET UNITYSDK_OFFSET(0x14F342C0)
#define MOLEMOLE_MONORENDERHANDLER_GETMATVALUETEXTURETILLING_OFFSET UNITYSDK_OFFSET(0x14F344C0)
#define MOLEMOLE_MONORENDERHANDLER_GETMATVALUETEXTURE_OFFSET UNITYSDK_OFFSET(0x14F340C0)
#define MOLEMOLE_MONORENDERHANDLER_GETMATVALUEVECTOR_OFFSET UNITYSDK_OFFSET(0x14F348C0)
#define MOLEMOLE_MONORENDERHANDLER_GETRUNNINGMATPROPERTIESPATTERNSBYTYPE_OFFSET UNITYSDK_OFFSET(0x14F34FB0)
#define MOLEMOLE_MONORENDERHANDLER_GETRUNNINGMATPROPERTIESPATTERN_OFFSET UNITYSDK_OFFSET(0x14F34EC0)
#define MOLEMOLE_MONORENDERHANDLER_GETRUNNINGPATTERNNONALLOC_OFFSET UNITYSDK_OFFSET(0x14F37510)
#define MOLEMOLE_MONORENDERHANDLER_GET_ALLMATERIALMODIFIERINSTANCELIST_OFFSET UNITYSDK_OFFSET(0x14F2DB80)
#define MOLEMOLE_MONORENDERHANDLER_GET_DEFAULTGROUP_OFFSET UNITYSDK_OFFSET(0x14F2DB90)
#define MOLEMOLE_MONORENDERHANDLER_GET_INSTANCEDMATERIALS_OFFSET UNITYSDK_OFFSET(0x14F2DBB0)
#define MOLEMOLE_MONORENDERHANDLER_GET_ORIGINALINSTANCEDMATERIALGROUP_OFFSET UNITYSDK_OFFSET(0x14F2DBA0)
#define MOLEMOLE_MONORENDERHANDLER_GET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0x14F2DC10)
#define MOLEMOLE_MONORENDERHANDLER_GLHEGGPKDAI_OFFSET UNITYSDK_OFFSET(0x14F2EC70)
#define MOLEMOLE_MONORENDERHANDLER_HASHIGHERRUNNINGMATPROPERTIESPATTERNS_OFFSET UNITYSDK_OFFSET(0x14F350F0)
#define MOLEMOLE_MONORENDERHANDLER_HASRUNNINGMATPROPERTIESPATTERNSBYTYPE_OFFSET UNITYSDK_OFFSET(0x14F35090)
#define MOLEMOLE_MONORENDERHANDLER_HDNLIKMFHLI_OFFSET UNITYSDK_OFFSET(0x14F32BA0)
#define MOLEMOLE_MONORENDERHANDLER_HFJMGAHKDNE_OFFSET UNITYSDK_OFFSET(0x14F32AA0)
#define MOLEMOLE_MONORENDERHANDLER_IKHEIONHFJD_OFFSET UNITYSDK_OFFSET(0x14F382D0)
#define MOLEMOLE_MONORENDERHANDLER_INITRENDERERS_OFFSET UNITYSDK_OFFSET(0x14F2E2A0)
#define MOLEMOLE_MONORENDERHANDLER_INIT_OFFSET UNITYSDK_OFFSET(0x14F2E230)
#define MOLEMOLE_MONORENDERHANDLER_JHJOFEPJGDP_OFFSET UNITYSDK_OFFSET(0x14F317A0)
#define MOLEMOLE_MONORENDERHANDLER_JOGDINMDJNB_OFFSET UNITYSDK_OFFSET(0x14F31040)
#define MOLEMOLE_MONORENDERHANDLER_KBKOCMPPOEM_OFFSET UNITYSDK_OFFSET(0x14F2DAC0)
#define MOLEMOLE_MONORENDERHANDLER_KIHCACBEAIE_OFFSET UNITYSDK_OFFSET(0x14F37DF0)
#define MOLEMOLE_MONORENDERHANDLER_LAPGHDNCGOD_OFFSET UNITYSDK_OFFSET(0x14F38160)
#define MOLEMOLE_MONORENDERHANDLER_LATEUPDATEFROMMANAGER_OFFSET UNITYSDK_OFFSET(0x14F2F4D0)
#define MOLEMOLE_MONORENDERHANDLER_LLOFNEFPJGM_OFFSET UNITYSDK_OFFSET(0x14F2E590)
#define MOLEMOLE_MONORENDERHANDLER_LNHADLCIDMA_OFFSET UNITYSDK_OFFSET(0x14F2F520)
#define MOLEMOLE_MONORENDERHANDLER_MHFDCCMJNPI_OFFSET UNITYSDK_OFFSET(0x14F31580)
#define MOLEMOLE_MONORENDERHANDLER_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x14F384C0)
#define MOLEMOLE_MONORENDERHANDLER_NFLAHGDMFGC_OFFSET UNITYSDK_OFFSET(0x14F2FFF0)
#define MOLEMOLE_MONORENDERHANDLER_OGPLPHOAEIF_OFFSET UNITYSDK_OFFSET(0x14F35690)
#define MOLEMOLE_MONORENDERHANDLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14F2EEF0)
#define MOLEMOLE_MONORENDERHANDLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14F2EAE0)
#define MOLEMOLE_MONORENDERHANDLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14F2E640)
#define MOLEMOLE_MONORENDERHANDLER_PCHAMEPNEAB_OFFSET UNITYSDK_OFFSET(0x14F321D0)
#define MOLEMOLE_MONORENDERHANDLER_PKDMDEOIDEF_OFFSET UNITYSDK_OFFSET(0x14F30170)
#define MOLEMOLE_MONORENDERHANDLER_PKKAOBAFGLG_OFFSET UNITYSDK_OFFSET(0x14F2EEB0)
#define MOLEMOLE_MONORENDERHANDLER_PMAGEFKJJLB_OFFSET UNITYSDK_OFFSET(0x14F31960)
#define MOLEMOLE_MONORENDERHANDLER_REFRESHMATPRIPORITY_OFFSET UNITYSDK_OFFSET(0x14F357C0)
#define MOLEMOLE_MONORENDERHANDLER_REMOVEDYNAMICACCESSORYRENDERERS_OFFSET UNITYSDK_OFFSET(0x14F30230)
#define MOLEMOLE_MONORENDERHANDLER_REMOVEENTITY_OFFSET UNITYSDK_OFFSET(0x14F2DF10)
#define MOLEMOLE_MONORENDERHANDLER_REMOVEMATPRIORITY_OFFSET UNITYSDK_OFFSET(0x14F35BA0)
#define MOLEMOLE_MONORENDERHANDLER_REMOVEMAWORKINGPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14F378D0)
#define MOLEMOLE_MONORENDERHANDLER_REMOVEMODIFIERINSTANCE_OFFSET UNITYSDK_OFFSET(0x14F31F60)
#define MOLEMOLE_MONORENDERHANDLER_REMOVERUNNINGMATPROPERTIESPATTERN_OFFSET UNITYSDK_OFFSET(0x14F32270)
#define MOLEMOLE_MONORENDERHANDLER_RESETDIRTYCOUNT_OFFSET UNITYSDK_OFFSET(0x14F32650)
#define MOLEMOLE_MONORENDERHANDLER_SETLASTWRITEMATPROPERTYAUTHORITY_OFFSET UNITYSDK_OFFSET(0x14F36AA0)
#define MOLEMOLE_MONORENDERHANDLER_SETMODIFIERINSTANCEDIRTY_OFFSET UNITYSDK_OFFSET(0x14F2D9C0)
#define MOLEMOLE_MONORENDERHANDLER_SETUPALLMATERIALINSTANCES_OFFSET UNITYSDK_OFFSET(0x14F31C00)
#define MOLEMOLE_MONORENDERHANDLER_SETUPANDSTARTMATERIALINSTANCES_OFFSET UNITYSDK_OFFSET(0x14F31C40)
#define MOLEMOLE_MONORENDERHANDLER_SETUPANDSTARTMATPROPERTIESPATTERN_OFFSET UNITYSDK_OFFSET(0x14F31EC0)
#define MOLEMOLE_MONORENDERHANDLER_SET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0x14F2DC20)
#define MOLEMOLE_MONORENDERHANDLER_STARTALLMATERIALMODIFIERINSTANCES_OFFSET UNITYSDK_OFFSET(0x14F2ECB0)
#define MOLEMOLE_MONORENDERHANDLER_START_OFFSET UNITYSDK_OFFSET(0x14F2EBE0)
#define MOLEMOLE_MONORENDERHANDLER_TRYCREATEMATERIALMODIFIERINSTANCE_OFFSET UNITYSDK_OFFSET(0x14F31F10)
#define MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_10_OFFSET UNITYSDK_OFFSET(0x14F36290)
#define MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_11_OFFSET UNITYSDK_OFFSET(0x14F370D0)
#define MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_12_OFFSET UNITYSDK_OFFSET(0x14F37240)
#define MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_13_OFFSET UNITYSDK_OFFSET(0x14F373A0)
#define MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_1_OFFSET UNITYSDK_OFFSET(0x14F32700)
#define MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_2_OFFSET UNITYSDK_OFFSET(0x14F32760)
#define MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_3_OFFSET UNITYSDK_OFFSET(0x14F327C0)
#define MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_4_OFFSET UNITYSDK_OFFSET(0x14F32830)
#define MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_5_OFFSET UNITYSDK_OFFSET(0x14F32890)
#define MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_6_OFFSET UNITYSDK_OFFSET(0x14F328F0)
#define MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_7_OFFSET UNITYSDK_OFFSET(0x14F35FB0)
#define MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_8_OFFSET UNITYSDK_OFFSET(0x14F36DF0)
#define MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_9_OFFSET UNITYSDK_OFFSET(0x14F36F60)
#define MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_OFFSET UNITYSDK_OFFSET(0x14F326A0)
#define MOLEMOLE_MONORENDERHANDLER_TRYGETSECONDPRIORITYITEM_1_OFFSET UNITYSDK_OFFSET(0x14F36110)
#define MOLEMOLE_MONORENDERHANDLER_TRYGETSECONDPRIORITYITEM_OFFSET UNITYSDK_OFFSET(0x14F35E80)
#define MOLEMOLE_MONORENDERHANDLER_TRYREINIT_OFFSET UNITYSDK_OFFSET(0x14F2EE40)
#define MOLEMOLE_MONORENDERHANDLER_UPDATECOMMONSWITCH_OFFSET UNITYSDK_OFFSET(0x14F32610)
#define MOLEMOLE_MONORENDERHANDLER_UPDATEMATERIALMODIFIERINSTANCES_OFFSET UNITYSDK_OFFSET(0x14F32450)
#define MOLEMOLE_MONORENDERHANDLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F37CD0)
#define MOLEMOLE_MONORENDERHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x14F37BF0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoRenderHandler_TypeDefinitionIndex = 63699;

	class MonoRenderHandler : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::MonoRenderHandler*>** StaticGet_BLHGCHKEFLE()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::MonoRenderHandler*>**)Il2CppClass::FromTypeDefinitionIndex(MonoRenderHandler_TypeDefinitionIndex)->GetStaticField(0x4E1A0);
		}
		// static const ::System::Int32 NORMALMATNUM = 0x13; // 0x0
		::Il2CppArray<::UnityEngine::Renderer*>* renderers; // 0x18
		::System::Boolean GJAJLMAANBG; // 0x20
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::HashSet_1<::UnityEngine::Renderer*>* IKAGBNJEHAL; // 0x28
		::System::Boolean GJAOHKKECIA; // 0x30
		::System::Byte _padding1[0x3];
		::System::Int32 JFBGIAPPALP; // 0x34
		::NHGMOKGKCMJ* OHFFFFCGKGC; // 0x38
		::System::Boolean FCNMGBBHDDH; // 0x40
		::System::Boolean ECKBMCFGBKN; // 0x41
		::System::Byte _padding2[0x6];
		::System::Collections::Generic::List_1<::FMNFIBPJCPA*>* IKEHFNKGNME; // 0x48
		::MoleMole::MaterialGroup* CGIHOBIIHCC; // 0x50
		::MoleMole::MaterialGroup* LDGGDPMCOKD; // 0x58
		::NHGMOKGKCMJ_KJNJCAAHFEC BBEOJMNKINP; // 0x60
		::MoleMole::Battle::Entity* INAFCNMOMBD; // 0x70
		::MoleMole::Battle::Entity* PCMGOIDOAPE; // 0x78
		::INBIFBBJNMN* matComponent; // 0x80
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::GDCFCBJJJHD_1<::System::Single>*>* KMECACNODHA; // 0x88
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::GDCFCBJJJHD_1<::UnityEngine::Texture*>*>* HGKEKLHMNCO; // 0x90
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::GDCFCBJJJHD_1<::UnityEngine::Vector2>*>* OGEJAGALFEK; // 0x98
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::GDCFCBJJJHD_1<::UnityEngine::Vector2>*>* BEKAFJJMGJB; // 0xA0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::GDCFCBJJJHD_1<::UnityEngine::Color>*>* AALCPDDDPMK; // 0xA8
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::GDCFCBJJJHD_1<::UnityEngine::Vector4>*>* CBNFJPCJLGO; // 0xB0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::GDCFCBJJJHD_1<::System::Boolean>*>* GPOBDBPNILH; // 0xB8
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::GDCFCBJJJHD_1<::System::Boolean>*>* GKJGGGHIMNL; // 0xC0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::IHPHIPNDGIG*>* OBCHMFIKPOM; // 0xC8
		::System::Collections::Generic::Dictionary_2<::MoleMole::Config::MaterialPropertyType, ::System::Collections::Generic::HashSet_1<::IHPHIPNDGIG*>*>* FBNCLBCDJFE; // 0xD0
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::String*>*>*>* HMENBDJLAIE; // 0xD8
		::System::Collections::Generic::Dictionary_2<::System::ValueTuple_3<::System::String*, ::UnityEngine::Material*, ::System::Int32>, ::System::Boolean>* AEJADHKABIM; // 0xE0
		::System::Collections::Generic::Dictionary_2<::MoleMole::Config::MaterialPropertyType, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* maWorkingProperties; // 0xE8
		::System::Comparison_1<::System::String*>* MBGMEJKNGND; // 0xF0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER__CCTOR_OFFSET))();
		}

		::System::Void SetModifierInstanceDirty(::System::Boolean BLFJPPPCEIM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_SETMODIFIERINSTANCEDIRTY_OFFSET))(this, BLFJPPPCEIM);
		}

		::System::Collections::Generic::List_1<::FMNFIBPJCPA*>* get_AllMaterialModifierInstanceList()
		{
			return ((::System::Collections::Generic::List_1<::FMNFIBPJCPA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_GET_ALLMATERIALMODIFIERINSTANCELIST_OFFSET))(this);
		}

		::MoleMole::MaterialGroup* get_DefaultGroup()
		{
			return ((::MoleMole::MaterialGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_GET_DEFAULTGROUP_OFFSET))(this);
		}

		::MoleMole::MaterialGroup* get_OriginalInstancedMaterialGroup()
		{
			return ((::MoleMole::MaterialGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_GET_ORIGINALINSTANCEDMATERIALGROUP_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Material*>* get_InstancedMaterials()
		{
			return ((::Il2CppArray<::UnityEngine::Material*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_GET_INSTANCEDMATERIALS_OFFSET))(this);
		}

		::MoleMole::Battle::Entity* get_ownerEntity()
		{
			return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_GET_OWNERENTITY_OFFSET))(this);
		}

		::System::Void set_ownerEntity(::MoleMole::Battle::Entity* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_SET_OWNERENTITY_OFFSET))(this, HNKPIJBBEMN);
		}

		static ::System::Void Empty()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_EMPTY_OFFSET))();
		}

		static ::System::Void RemoveEntity(::System::UInt32 JDJHONKJOHM)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_REMOVEENTITY_OFFSET))(JDJHONKJOHM);
		}

		static ::MoleMole::MonoRenderHandler* GetComponentSafely(::System::UInt32 JDJHONKJOHM)
		{
			return ((::MoleMole::MonoRenderHandler*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_GETCOMPONENTSAFELY_OFFSET))(JDJHONKJOHM);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_AWAKE_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_INIT_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_ONDISABLE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_START_OFFSET))(this);
		}

		::System::Void TryReInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_TRYREINIT_OFFSET))(this);
		}

		::System::Void PKKAOBAFGLG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_PKKAOBAFGLG_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_ONDESTROY_OFFSET))(this);
		}

		::System::Void LateUpdateFromManager()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_LATEUPDATEFROMMANAGER_OFFSET))(this);
		}

		::System::Void ForceSyncMaterialsEffectsToRenderers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_FORCESYNCMATERIALSEFFECTSTORENDERERS_OFFSET))(this);
		}

		::System::Boolean InitRenderers()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_INITRENDERERS_OFFSET))(this);
		}

		::System::Void AppendDynamicAccessoryRenderers(::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* CFBFPOKNDOC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Renderer*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_APPENDDYNAMICACCESSORYRENDERERS_OFFSET))(this, CFBFPOKNDOC);
		}

		::System::Void RemoveDynamicAccessoryRenderers(::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* BJKDEMPKFBN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Renderer*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_REMOVEDYNAMICACCESSORYRENDERERS_OFFSET))(this, BJKDEMPKFBN);
		}

		::System::Void MHFDCCMJNPI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_MHFDCCMJNPI_OFFSET))(this);
		}

		::FMNFIBPJCPA* GetMaterialModifierInstance(::CFEGNBAOJOH MHHECCPBKIE)
		{
			return ((::FMNFIBPJCPA*(*)(::PVOID, ::CFEGNBAOJOH))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_GETMATERIALMODIFIERINSTANCE_OFFSET))(this, MHHECCPBKIE);
		}

		::System::Void SetupAllMaterialInstances()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_SETUPALLMATERIALINSTANCES_OFFSET))(this);
		}

		::System::Void SetupAndStartMaterialInstances(::CFEGNBAOJOH MHHECCPBKIE, ::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>* GLAIIFLFICO)
		{
			return ((::System::Void(*)(::PVOID, ::CFEGNBAOJOH, ::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_SETUPANDSTARTMATERIALINSTANCES_OFFSET))(this, MHHECCPBKIE, GLAIIFLFICO);
		}

		::IHPHIPNDGIG* SetupAndStartMatPropertiesPattern(::BHHCBJIJOAH* FANKJIKKAJJ)
		{
			return ((::IHPHIPNDGIG*(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_SETUPANDSTARTMATPROPERTIESPATTERN_OFFSET))(this, FANKJIKKAJJ);
		}

		::FMNFIBPJCPA* TryCreateMaterialModifierInstance(::CFEGNBAOJOH AFGEEPFCAAK)
		{
			return ((::FMNFIBPJCPA*(*)(::PVOID, ::CFEGNBAOJOH))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_TRYCREATEMATERIALMODIFIERINSTANCE_OFFSET))(this, AFGEEPFCAAK);
		}

		::System::Void AddModifierInstance(::FMNFIBPJCPA* FANKJIKKAJJ)
		{
			return ((::System::Void(*)(::PVOID, ::FMNFIBPJCPA*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_ADDMODIFIERINSTANCE_OFFSET))(this, FANKJIKKAJJ);
		}

		::System::Void RemoveModifierInstance(::FMNFIBPJCPA* FANKJIKKAJJ)
		{
			return ((::System::Void(*)(::PVOID, ::FMNFIBPJCPA*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_REMOVEMODIFIERINSTANCE_OFFSET))(this, FANKJIKKAJJ);
		}

		::System::Void AddRunningMatPropertiesPattern(::IHPHIPNDGIG* MPCAEDGFONB)
		{
			return ((::System::Void(*)(::PVOID, ::IHPHIPNDGIG*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_ADDRUNNINGMATPROPERTIESPATTERN_OFFSET))(this, MPCAEDGFONB);
		}

		::System::Void RemoveRunningMatPropertiesPattern(::IHPHIPNDGIG* MPCAEDGFONB)
		{
			return ((::System::Void(*)(::PVOID, ::IHPHIPNDGIG*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_REMOVERUNNINGMATPROPERTIESPATTERN_OFFSET))(this, MPCAEDGFONB);
		}

		::System::Void StartAllMaterialModifierInstances()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_STARTALLMATERIALMODIFIERINSTANCES_OFFSET))(this);
		}

		::System::Void UpdateMaterialModifierInstances()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_UPDATEMATERIALMODIFIERINSTANCES_OFFSET))(this);
		}

		::System::Void UpdateCommonSwitch()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_UPDATECOMMONSWITCH_OFFSET))(this);
		}

		::System::Void ResetDirtyCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_RESETDIRTYCOUNT_OFFSET))(this);
		}

		::System::Boolean TryGetMaterialModifier(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticFloatMaterialModifier& EPKNPIABJKN)
		{
			return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticFloatMaterialModifier&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
		}

		::System::Boolean TryGetMaterialModifier_1(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticTextureMaterialModifier& EPKNPIABJKN)
		{
			return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticTextureMaterialModifier&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_1_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
		}

		::System::Boolean TryGetMaterialModifier_2(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticVectorMaterialModifier& EPKNPIABJKN)
		{
			return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticVectorMaterialModifier&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_2_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
		}

		::System::Boolean TryGetMaterialModifier_3(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticColorMaterialModifier& EPKNPIABJKN)
		{
			return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticColorMaterialModifier&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_3_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
		}

		::System::Boolean TryGetMaterialModifier_4(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticBoolMaterialModifier& EPKNPIABJKN)
		{
			return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticBoolMaterialModifier&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_4_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
		}

		::System::Boolean TryGetMaterialModifier_5(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticKeywordMaterialModifier& EPKNPIABJKN)
		{
			return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticKeywordMaterialModifier&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_5_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
		}

		::System::Boolean TryGetMaterialModifier_6(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticKeywordFloatMaterialModifier& EPKNPIABJKN)
		{
			return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticKeywordFloatMaterialModifier&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_6_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
		}

		::System::Void ClearMaterialGroup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_CLEARMATERIALGROUP_OFFSET))(this);
		}

		::System::Void HDNLIKMFHLI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_HDNLIKMFHLI_OFFSET))(this);
		}

		::GDCFCBJJJHD_1<::System::Single>* GetMatValueFloat(::System::Int32 OKHHHCHLPII)
		{
			return ((::GDCFCBJJJHD_1<::System::Single>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_GETMATVALUEFLOAT_OFFSET))(this, OKHHHCHLPII);
		}

		::GDCFCBJJJHD_1<::UnityEngine::Texture*>* GetMatValueTexture(::System::Int32 OKHHHCHLPII)
		{
			return ((::GDCFCBJJJHD_1<::UnityEngine::Texture*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_GETMATVALUETEXTURE_OFFSET))(this, OKHHHCHLPII);
		}

		::GDCFCBJJJHD_1<::UnityEngine::Vector2>* GetMatValueTextureOffset(::System::Int32 OKHHHCHLPII)
		{
			return ((::GDCFCBJJJHD_1<::UnityEngine::Vector2>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_GETMATVALUETEXTUREOFFSET_OFFSET))(this, OKHHHCHLPII);
		}

		::GDCFCBJJJHD_1<::UnityEngine::Vector2>* GetMatValueTextureTilling(::System::Int32 OKHHHCHLPII)
		{
			return ((::GDCFCBJJJHD_1<::UnityEngine::Vector2>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_GETMATVALUETEXTURETILLING_OFFSET))(this, OKHHHCHLPII);
		}

		::GDCFCBJJJHD_1<::UnityEngine::Color>* GetMatValueColor(::System::Int32 OKHHHCHLPII)
		{
			return ((::GDCFCBJJJHD_1<::UnityEngine::Color>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_GETMATVALUECOLOR_OFFSET))(this, OKHHHCHLPII);
		}

		::GDCFCBJJJHD_1<::UnityEngine::Vector4>* GetMatValueVector(::System::Int32 OKHHHCHLPII)
		{
			return ((::GDCFCBJJJHD_1<::UnityEngine::Vector4>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_GETMATVALUEVECTOR_OFFSET))(this, OKHHHCHLPII);
		}

		::GDCFCBJJJHD_1<::System::Boolean>* GetMatValueBool(::System::Int32 OKHHHCHLPII)
		{
			return ((::GDCFCBJJJHD_1<::System::Boolean>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_GETMATVALUEBOOL_OFFSET))(this, OKHHHCHLPII);
		}

		::GDCFCBJJJHD_1<::System::Boolean>* GetMatValueKeyword(::System::Int32 OKHHHCHLPII)
		{
			return ((::GDCFCBJJJHD_1<::System::Boolean>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_GETMATVALUEKEYWORD_OFFSET))(this, OKHHHCHLPII);
		}

		::IHPHIPNDGIG* GetRunningMatPropertiesPattern(::System::String* KBKCNKPIPGA)
		{
			return ((::IHPHIPNDGIG*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_GETRUNNINGMATPROPERTIESPATTERN_OFFSET))(this, KBKCNKPIPGA);
		}

		::System::Collections::Generic::HashSet_1<::IHPHIPNDGIG*>* GetRunningMatPropertiesPatternsByType(::MoleMole::Config::MaterialPropertyType AFPJKNODCFB)
		{
			return ((::System::Collections::Generic::HashSet_1<::IHPHIPNDGIG*>*(*)(::PVOID, ::MoleMole::Config::MaterialPropertyType))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_GETRUNNINGMATPROPERTIESPATTERNSBYTYPE_OFFSET))(this, AFPJKNODCFB);
		}

		::System::Boolean HasRunningMatPropertiesPatternsByType(::MoleMole::Config::MaterialPropertyType AFPJKNODCFB)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::MaterialPropertyType))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_HASRUNNINGMATPROPERTIESPATTERNSBYTYPE_OFFSET))(this, AFPJKNODCFB);
		}

		::System::Boolean HasHigherRunningMatPropertiesPatterns(::MoleMole::Config::MaterialPropertyType AFPJKNODCFB)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::MaterialPropertyType))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_HASHIGHERRUNNINGMATPROPERTIESPATTERNS_OFFSET))(this, AFPJKNODCFB);
		}

		::System::Void AddMatPriority(::UnityEngine::Material* HCAFNNCCBEP, ::System::Int32 OKHHHCHLPII, ::System::String* HJCFEMGNEBG)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_ADDMATPRIORITY_OFFSET))(this, HCAFNNCCBEP, OKHHHCHLPII, HJCFEMGNEBG);
		}

		::System::Void RefreshMatPripority(::System::String* HJCFEMGNEBG)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_REFRESHMATPRIPORITY_OFFSET))(this, HJCFEMGNEBG);
		}

		::System::Void RemoveMatPriority(::System::String* HJCFEMGNEBG)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_REMOVEMATPRIORITY_OFFSET))(this, HJCFEMGNEBG);
		}

		::System::Boolean TryGetSecondPriorityItem(::UnityEngine::Material* HCAFNNCCBEP, ::System::Int32 KBKDDKPILKJ, ::CFEGNBAOJOH AFGEEPFCAAK, ::System::Single& FEJGHKDKIIL)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Material*, ::System::Int32, ::CFEGNBAOJOH, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_TRYGETSECONDPRIORITYITEM_OFFSET))(this, HCAFNNCCBEP, KBKDDKPILKJ, AFGEEPFCAAK, FEJGHKDKIIL);
		}

		::System::Boolean TryGetSecondPriorityItem_1(::UnityEngine::Material* HCAFNNCCBEP, ::System::Int32 KBKDDKPILKJ, ::CFEGNBAOJOH AFGEEPFCAAK, ::UnityEngine::Color& FEJGHKDKIIL)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Material*, ::System::Int32, ::CFEGNBAOJOH, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_TRYGETSECONDPRIORITYITEM_1_OFFSET))(this, HCAFNNCCBEP, KBKDDKPILKJ, AFGEEPFCAAK, FEJGHKDKIIL);
		}

		::System::String* GetMatPriorityPropertyKey(::UnityEngine::Material* HCAFNNCCBEP, ::System::Int32 OKHHHCHLPII)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_GETMATPRIORITYPROPERTYKEY_OFFSET))(this, HCAFNNCCBEP, OKHHHCHLPII);
		}

		::System::Boolean CheckWriteMatPropertyAuthority(::System::String* KBKCNKPIPGA, ::UnityEngine::Material* HCAFNNCCBEP, ::System::Int32 OKHHHCHLPII, ::System::Boolean KBHELGPMKGG)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::Material*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_CHECKWRITEMATPROPERTYAUTHORITY_OFFSET))(this, KBKCNKPIPGA, HCAFNNCCBEP, OKHHHCHLPII, KBHELGPMKGG);
		}

		::System::Void SetLastWriteMatPropertyAuthority(::System::String* KBKCNKPIPGA, ::UnityEngine::Material* HCAFNNCCBEP, ::System::Int32 OKHHHCHLPII, ::System::Boolean BNAKFKHPKDO)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Material*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_SETLASTWRITEMATPROPERTYAUTHORITY_OFFSET))(this, KBKCNKPIPGA, HCAFNNCCBEP, OKHHHCHLPII, BNAKFKHPKDO);
		}

		::System::Boolean GetLastWriteMatPropertyAuthority(::System::String* KBKCNKPIPGA, ::UnityEngine::Material* HCAFNNCCBEP, ::System::Int32 OKHHHCHLPII)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_GETLASTWRITEMATPROPERTYAUTHORITY_OFFSET))(this, KBKCNKPIPGA, HCAFNNCCBEP, OKHHHCHLPII);
		}

		::System::Boolean TryGetMaterialModifier_7(::System::String* KBKCNKPIPGA, ::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticFloatMaterialModifier& EPKNPIABJKN)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::CFEGNBAOJOH, ::MoleMole::StaticFloatMaterialModifier&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_7_OFFSET))(this, KBKCNKPIPGA, AFGEEPFCAAK, EPKNPIABJKN);
		}

		::System::Boolean TryGetMaterialModifier_8(::System::String* KBKCNKPIPGA, ::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticTextureMaterialModifier& EPKNPIABJKN)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::CFEGNBAOJOH, ::MoleMole::StaticTextureMaterialModifier&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_8_OFFSET))(this, KBKCNKPIPGA, AFGEEPFCAAK, EPKNPIABJKN);
		}

		::System::Boolean TryGetMaterialModifier_9(::System::String* KBKCNKPIPGA, ::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticVectorMaterialModifier& EPKNPIABJKN)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::CFEGNBAOJOH, ::MoleMole::StaticVectorMaterialModifier&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_9_OFFSET))(this, KBKCNKPIPGA, AFGEEPFCAAK, EPKNPIABJKN);
		}

		::System::Boolean TryGetMaterialModifier_10(::System::String* KBKCNKPIPGA, ::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticColorMaterialModifier& EPKNPIABJKN)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::CFEGNBAOJOH, ::MoleMole::StaticColorMaterialModifier&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_10_OFFSET))(this, KBKCNKPIPGA, AFGEEPFCAAK, EPKNPIABJKN);
		}

		::System::Boolean TryGetMaterialModifier_11(::System::String* KBKCNKPIPGA, ::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticBoolMaterialModifier& EPKNPIABJKN)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::CFEGNBAOJOH, ::MoleMole::StaticBoolMaterialModifier&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_11_OFFSET))(this, KBKCNKPIPGA, AFGEEPFCAAK, EPKNPIABJKN);
		}

		::System::Boolean TryGetMaterialModifier_12(::System::String* KBKCNKPIPGA, ::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticKeywordMaterialModifier& EPKNPIABJKN)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::CFEGNBAOJOH, ::MoleMole::StaticKeywordMaterialModifier&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_12_OFFSET))(this, KBKCNKPIPGA, AFGEEPFCAAK, EPKNPIABJKN);
		}

		::System::Boolean TryGetMaterialModifier_13(::System::String* KBKCNKPIPGA, ::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticKeywordFloatMaterialModifier& EPKNPIABJKN)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::CFEGNBAOJOH, ::MoleMole::StaticKeywordFloatMaterialModifier&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_TRYGETMATERIALMODIFIER_13_OFFSET))(this, KBKCNKPIPGA, AFGEEPFCAAK, EPKNPIABJKN);
		}

		::System::Void GetRunningPatternNonAlloc(::MoleMole::Config::MaterialPropertyType AFPJKNODCFB)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::MaterialPropertyType))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_GETRUNNINGPATTERNNONALLOC_OFFSET))(this, AFPJKNODCFB);
		}

		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* AddMaWorkingProperties(::MoleMole::Config::MaterialPropertyType AFPJKNODCFB, ::System::Collections::Generic::HashSet_1<::System::Int32>* DENCNCKIPGI)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID, ::MoleMole::Config::MaterialPropertyType, ::System::Collections::Generic::HashSet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_ADDMAWORKINGPROPERTIES_OFFSET))(this, AFPJKNODCFB, DENCNCKIPGI);
		}

		::System::Void RemoveMaWorkingProperties(::MoleMole::Config::MaterialPropertyType AFPJKNODCFB, ::System::Collections::Generic::HashSet_1<::System::Int32>* DENCNCKIPGI)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::MaterialPropertyType, ::System::Collections::Generic::HashSet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_REMOVEMAWORKINGPROPERTIES_OFFSET))(this, AFPJKNODCFB, DENCNCKIPGI);
		}

		static ::System::Boolean CheckMatIsNull(::UnityEngine::Material* HCAFNNCCBEP, ::System::Boolean JJIJFCOFDCE)
		{
			return ((::System::Boolean(*)(::UnityEngine::Material*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_CHECKMATISNULL_OFFSET))(HCAFNNCCBEP, JJIJFCOFDCE);
		}

		::System::Void CPCNANNAKAJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_CPCNANNAKAJ_OFFSET))(this);
		}

		::System::Void PKDMDEOIDEF(::Il2CppArray<::UnityEngine::Renderer*>* CFBFPOKNDOC, ::System::Boolean DOMIDONOAPP)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Renderer*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_PKDMDEOIDEF_OFFSET))(this, CFBFPOKNDOC, DOMIDONOAPP);
		}

		::System::Void CANLFHGGKLI(::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* BJKDEMPKFBN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Renderer*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_CANLFHGGKLI_OFFSET))(this, BJKDEMPKFBN);
		}

		::System::Boolean BEPLCEPLKHA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_BEPLCEPLKHA_OFFSET))(this);
		}

		::System::Boolean DDJHNMNKJON()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_DDJHNMNKJON_OFFSET))(this);
		}

		::System::Boolean BDKLALIHLEP(::CFEGNBAOJOH MHHECCPBKIE)
		{
			return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_BDKLALIHLEP_OFFSET))(this, MHHECCPBKIE);
		}

		::System::Void KIHCACBEAIE(::MoleMole::Config::MaterialPropertyType EFALHEJAINF, ::IHPHIPNDGIG* MPCAEDGFONB)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::MaterialPropertyType, ::IHPHIPNDGIG*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_KIHCACBEAIE_OFFSET))(this, EFALHEJAINF, MPCAEDGFONB);
		}

		::System::Void EBGBBBLDBHA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_EBGBBBLDBHA_OFFSET))(this);
		}

		::System::Void LAPGHDNCGOD(::MoleMole::Config::MaterialPropertyType EFALHEJAINF, ::IHPHIPNDGIG* MPCAEDGFONB)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::MaterialPropertyType, ::IHPHIPNDGIG*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_LAPGHDNCGOD_OFFSET))(this, EFALHEJAINF, MPCAEDGFONB);
		}

		::System::Void KBKOCMPPOEM(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_KBKOCMPPOEM_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void DNBPBCICKHJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_DNBPBCICKHJ_OFFSET))(this);
		}

		::System::Int32 JOGDINMDJNB()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_JOGDINMDJNB_OFFSET))(this);
		}

		::System::Void PMAGEFKJJLB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_PMAGEFKJJLB_OFFSET))(this);
		}

		::System::Void HFJMGAHKDNE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_HFJMGAHKDNE_OFFSET))(this);
		}

		static ::System::Void IKHEIONHFJD(::UnityEngine::GameObject* HFPALBLPPOO, ::MoleMole::Battle::Entity* FJMKJNLDGLJ)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_IKHEIONHFJD_OFFSET))(HFPALBLPPOO, FJMKJNLDGLJ);
		}

		::System::Void BCKPDCJCMCL(::MoleMole::Battle::Entity* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_BCKPDCJCMCL_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void PCHAMEPNEAB(::IHPHIPNDGIG* MPCAEDGFONB)
		{
			return ((::System::Void(*)(::PVOID, ::IHPHIPNDGIG*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_PCHAMEPNEAB_OFFSET))(this, MPCAEDGFONB);
		}

		::System::Void OGPLPHOAEIF(::System::Collections::Generic::List_1<::System::String*>* GMOJDNJNEHD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_OGPLPHOAEIF_OFFSET))(this, GMOJDNJNEHD);
		}

		::System::Boolean DHDEIAMJMKK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_DHDEIAMJMKK_OFFSET))(this);
		}

		::System::Void BIGFFKDHLMC(::IHPHIPNDGIG* MPCAEDGFONB)
		{
			return ((::System::Void(*)(::PVOID, ::IHPHIPNDGIG*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_BIGFFKDHLMC_OFFSET))(this, MPCAEDGFONB);
		}

		::System::Void LNHADLCIDMA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_LNHADLCIDMA_OFFSET))(this);
		}

		::System::Void AKHIOGOICHG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_AKHIOGOICHG_OFFSET))(this);
		}

		::System::Void JHJOFEPJGDP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_JHJOFEPJGDP_OFFSET))(this);
		}

		::System::Void GLHEGGPKDAI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_GLHEGGPKDAI_OFFSET))(this);
		}

		::System::Void LLOFNEFPJGM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_LLOFNEFPJGM_OFFSET))(this);
		}

		::System::Void FCKHKLOLDKD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_FCKHKLOLDKD_OFFSET))(this);
		}

		::System::Void MIGGKCKPLPP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_MIGGKCKPLPP_OFFSET))(this);
		}

		::System::Int32 ADKMMFGGBHK(::System::String* PCFDCCAFEGO, ::System::String* MDIDIAOPKEI)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_ADKMMFGGBHK_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
		}

		::MoleMole::Battle::Entity* DEJKPKENJKK()
		{
			return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_DEJKPKENJKK_OFFSET))(this);
		}

		static ::System::Boolean NFLAHGDMFGC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLER_NFLAHGDMFGC_OFFSET))();
		}
	};
}
