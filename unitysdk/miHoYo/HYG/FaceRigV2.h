#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A482787A781EA694.h"
#include "unitysdk/B40F268EFE949ABA.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/FaceExpressionShaderKind.h"
#include "unitysdk/miHoYo/HYG/FaceRigV2_CtrlSide.h"
#include "unitysdk/miHoYo/HYG/FaceRigV2_FaceRigMode.h"
#include "unitysdk/miHoYo/HYG/FaceRigV2_WrapperListType.h"
#include "unitysdk/FA95BFD1ADE40CA5.h"
#include "unitysdk/miHoYo/HYG/FaceRigV2_B9262A5016C9B905.h"
#include "unitysdk/miHoYo/HYG/FaceRigV2_B92D642341CDE5FA.h"

class A0EA47E178A50E7E;
class A5535B1BD6E64BA1;
class BBFAB74C58606894;
class BC5A0AE02C8DA75C;
class BE3A07B522D96B0C;
class E83C6D6F39170FCC;
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MiHoYoLodLoader; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class AddBsMod; }
namespace miHoYo::HYG { class AddCtrl; }
namespace miHoYo::HYG { class FaceExpressionStaticConfig; }
namespace miHoYo::HYG { class FaceRigV2_A1AF9F965BBED593; }
namespace miHoYo::HYG { class ModsLod0; }
namespace miHoYo::HYG { class ModsLod1; }
namespace miHoYo::HYG { class UserPropertiesHolder; }

#define MIHOYO_HYG_FACERIGV2_ADDSTATICPARAMENTRIES_OFFSET UNITYSDK_OFFSET(0xB1A9950)
#define MIHOYO_HYG_FACERIGV2_ADD_ONANIMPROPERTIESCHANGED_OFFSET UNITYSDK_OFFSET(0xB1AAB40)
#define MIHOYO_HYG_FACERIGV2_ANYCACHEDIRTY_OFFSET UNITYSDK_OFFSET(0xB19E250)
#define MIHOYO_HYG_FACERIGV2_APPLYSINGLESLOTKEYWORDFORLIST_OFFSET UNITYSDK_OFFSET(0xB1AE0F0)
#define MIHOYO_HYG_FACERIGV2_APPLYSINGLESLOTKEYWORDTOHITWRAPPERS_OFFSET UNITYSDK_OFFSET(0xB19C0F0)
#define MIHOYO_HYG_FACERIGV2_APPLYSINGLESLOTKEYWORD_OFFSET UNITYSDK_OFFSET(0xB19E890)
#define MIHOYO_HYG_FACERIGV2_BINDBLENDSHAPEBACKEND_OFFSET UNITYSDK_OFFSET(0xB1AB580)
#define MIHOYO_HYG_FACERIGV2_BUILDCTRLCACHES_OFFSET UNITYSDK_OFFSET(0xB1A6740)
#define MIHOYO_HYG_FACERIGV2_BUILDSTATICPARAMCACHEFORLIST_OFFSET UNITYSDK_OFFSET(0xB19BDA0)
#define MIHOYO_HYG_FACERIGV2_BUILDSTATICPARAMCACHE_OFFSET UNITYSDK_OFFSET(0xB19BB40)
#define MIHOYO_HYG_FACERIGV2_CHECKIFANYCTRLVALUEISNONZERO_OFFSET UNITYSDK_OFFSET(0xB1AB440)
#define MIHOYO_HYG_FACERIGV2_CHECKPASSERSBYFACEMOUTHACTIVE_OFFSET UNITYSDK_OFFSET(0xB1A8030)
#define MIHOYO_HYG_FACERIGV2_CLEARWRAPPERCACHES_OFFSET UNITYSDK_OFFSET(0xB19B700)
#define MIHOYO_HYG_FACERIGV2_CONTAINSLODLOADER_OFFSET UNITYSDK_OFFSET(0xB1982E0)
#define MIHOYO_HYG_FACERIGV2_ENSUREENTITYBLENDSHAPEDATA_OFFSET UNITYSDK_OFFSET(0xB1ACF50)
#define MIHOYO_HYG_FACERIGV2_ENSUREFACEEFFNAMECACHE_OFFSET UNITYSDK_OFFSET(0xB1A8400)
#define MIHOYO_HYG_FACERIGV2_ENSURENONENTITYRUNTIMEINIT_OFFSET UNITYSDK_OFFSET(0xB1A7390)
#define MIHOYO_HYG_FACERIGV2_EVALUATEFACERIG_1_OFFSET UNITYSDK_OFFSET(0xB1AB2E0)
#define MIHOYO_HYG_FACERIGV2_EVALUATEFACERIG_OFFSET UNITYSDK_OFFSET(0xB1ABAB0)
#define MIHOYO_HYG_FACERIGV2_EVALUATE_OFFSET UNITYSDK_OFFSET(0xB1ABE20)
#define MIHOYO_HYG_FACERIGV2_FINDOWNINGLODLOADER_OFFSET UNITYSDK_OFFSET(0xB19C770)
#define MIHOYO_HYG_FACERIGV2_FLUSHPENDINGINDEXWRITES_OFFSET UNITYSDK_OFFSET(0xB1AD210)
#define MIHOYO_HYG_FACERIGV2_FORCEGOTOIDLE_OFFSET UNITYSDK_OFFSET(0xB1A9600)
#define MIHOYO_HYG_FACERIGV2_FORCEREWRITESTATICPARAMSFORPREVIEW_OFFSET UNITYSDK_OFFSET(0xB19CB90)
#define MIHOYO_HYG_FACERIGV2_GETBASENAMECACHED_OFFSET UNITYSDK_OFFSET(0xB1AAC40)
#define MIHOYO_HYG_FACERIGV2_GETBASENAME_OFFSET UNITYSDK_OFFSET(0xB1AD020)
#define MIHOYO_HYG_FACERIGV2_GETBLENDSHAPESDATA_OFFSET UNITYSDK_OFFSET(0xB1A4330)
#define MIHOYO_HYG_FACERIGV2_GETEYEPROPERTIES_OFFSET UNITYSDK_OFFSET(0xB1AD540)
#define MIHOYO_HYG_FACERIGV2_GETMAXCTRLNAME_OFFSET UNITYSDK_OFFSET(0xB1AB910)
#define MIHOYO_HYG_FACERIGV2_GETORADDDIRECTBLENDSHAPETARGET_OFFSET UNITYSDK_OFFSET(0xB19D5C0)
#define MIHOYO_HYG_FACERIGV2_GETWRAPPERMATERIALNAME_OFFSET UNITYSDK_OFFSET(0xB1A9760)
#define MIHOYO_HYG_FACERIGV2_GET_CURRENTMODE_OFFSET UNITYSDK_OFFSET(0xB19EB30)
#define MIHOYO_HYG_FACERIGV2_INITEYEMATWRAPPERSHANDLE_OFFSET UNITYSDK_OFFSET(0xB19AD70)
#define MIHOYO_HYG_FACERIGV2_INITEYEMATWRAPPERS_OFFSET UNITYSDK_OFFSET(0xB1A2D10)
#define MIHOYO_HYG_FACERIGV2_INITFACEEFFMATWRAPPERSHANDLE_OFFSET UNITYSDK_OFFSET(0xB1AA6C0)
#define MIHOYO_HYG_FACERIGV2_INITFACEEFFMATWRAPPERS_OFFSET UNITYSDK_OFFSET(0xB1A3C50)
#define MIHOYO_HYG_FACERIGV2_INITFACEMATWRAPPERSHANDLE_OFFSET UNITYSDK_OFFSET(0xB1AD6C0)
#define MIHOYO_HYG_FACERIGV2_INITFACEMATWRAPPERS_OFFSET UNITYSDK_OFFSET(0xB19EB40)
#define MIHOYO_HYG_FACERIGV2_INITMATWRAPPERSSLOT_OFFSET UNITYSDK_OFFSET(0xB19F6F0)
#define MIHOYO_HYG_FACERIGV2_INVALIDATEBLENDSHAPECACHE_OFFSET UNITYSDK_OFFSET(0xB1A0190)
#define MIHOYO_HYG_FACERIGV2_INVALIDATEBLENDSHAPESONDIRECTMESHCHANGE_OFFSET UNITYSDK_OFFSET(0xB1AC060)
#define MIHOYO_HYG_FACERIGV2_INVALIDATECHANGEDDIRECTMESHES_OFFSET UNITYSDK_OFFSET(0xB19DBE0)
#define MIHOYO_HYG_FACERIGV2_INVALIDATEMATERIALPROPERTYCACHE_OFFSET UNITYSDK_OFFSET(0xB19E9B0)
#define MIHOYO_HYG_FACERIGV2_ISEYEMATERIALNAME_OFFSET UNITYSDK_OFFSET(0xB19B860)
#define MIHOYO_HYG_FACERIGV2_ISFACEEFFNODENAME_OFFSET UNITYSDK_OFFSET(0xB1A94F0)
#define MIHOYO_HYG_FACERIGV2_ISFACEMATERIALNAME_OFFSET UNITYSDK_OFFSET(0xB19F200)
#define MIHOYO_HYG_FACERIGV2_ISPASSERSBYEYENODENAME_OFFSET UNITYSDK_OFFSET(0xB19BA00)
#define MIHOYO_HYG_FACERIGV2_MARKCACHESDIRTY_OFFSET UNITYSDK_OFFSET(0xB19E3E0)
#define MIHOYO_HYG_FACERIGV2_NAMEDBUTTON_OFFSET UNITYSDK_OFFSET(0xB1A8A50)
#define MIHOYO_HYG_FACERIGV2_NORMALIZECTRLVALUE_OFFSET UNITYSDK_OFFSET(0xB1AC230)
#define MIHOYO_HYG_FACERIGV2_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB1A2AB0)
#define MIHOYO_HYG_FACERIGV2_ONPROPERTIESVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xB1AB210)
#define MIHOYO_HYG_FACERIGV2_OVERRIDECTRLVALUE_OFFSET UNITYSDK_OFFSET(0xB19E560)
#define MIHOYO_HYG_FACERIGV2_POLLDIRECTLODMESHCHANGE_OFFSET UNITYSDK_OFFSET(0xB1A8200)
#define MIHOYO_HYG_FACERIGV2_PRINTALLBLENDSHAPES_OFFSET UNITYSDK_OFFSET(0xB198430)
#define MIHOYO_HYG_FACERIGV2_PROPAGATEDIRTYFORSHAREDPROPERTIES_OFFSET UNITYSDK_OFFSET(0xB19E120)
#define MIHOYO_HYG_FACERIGV2_QUEUEINDEXWRITE_OFFSET UNITYSDK_OFFSET(0xB1A8CA0)
#define MIHOYO_HYG_FACERIGV2_REBUILDDIRECTBLENDSHAPETARGETS_OFFSET UNITYSDK_OFFSET(0xB1A7590)
#define MIHOYO_HYG_FACERIGV2_REBUILDDIRECTLODLOADERS_OFFSET UNITYSDK_OFFSET(0xB19F330)
#define MIHOYO_HYG_FACERIGV2_REBUILDSLOTMATWRAPPERS_OFFSET UNITYSDK_OFFSET(0xB19F620)
#define MIHOYO_HYG_FACERIGV2_RECHECKRENDERS_OFFSET UNITYSDK_OFFSET(0xB1AAF70)
#define MIHOYO_HYG_FACERIGV2_REFRESHBYENTITY_OFFSET UNITYSDK_OFFSET(0xB1ADF00)
#define MIHOYO_HYG_FACERIGV2_REFRESHBYSLOTBACKEND_OFFSET UNITYSDK_OFFSET(0xB1ACD30)
#define MIHOYO_HYG_FACERIGV2_REFRESHCTRLS_OFFSET UNITYSDK_OFFSET(0xB1AC300)
#define MIHOYO_HYG_FACERIGV2_REFRESHDATA_OFFSET UNITYSDK_OFFSET(0xB1ADCA0)
#define MIHOYO_HYG_FACERIGV2_REFRESHFACEMOD_OFFSET UNITYSDK_OFFSET(0xB198860)
#define MIHOYO_HYG_FACERIGV2_REFRESHMODSANDCTRLS_OFFSET UNITYSDK_OFFSET(0xB1ADD70)
#define MIHOYO_HYG_FACERIGV2_REFRESH_DATA_OFFSET UNITYSDK_OFFSET(0xB1A8AF0)
#define MIHOYO_HYG_FACERIGV2_REMOVE_ONANIMPROPERTIESCHANGED_OFFSET UNITYSDK_OFFSET(0xB19D4C0)
#define MIHOYO_HYG_FACERIGV2_RESETENTITYINFO_OFFSET UNITYSDK_OFFSET(0xB1AC930)
#define MIHOYO_HYG_FACERIGV2_RESOLVEMOUTHASHAPEINDEX_OFFSET UNITYSDK_OFFSET(0xB19AA50)
#define MIHOYO_HYG_FACERIGV2_SETBLENDSHAPESDATA_OFFSET UNITYSDK_OFFSET(0xB1A45D0)
#define MIHOYO_HYG_FACERIGV2_SETPARTACTIVE_OFFSET UNITYSDK_OFFSET(0xB19A5E0)
#define MIHOYO_HYG_FACERIGV2_SETRENDERBACKENDS_OFFSET UNITYSDK_OFFSET(0xB1ACBF0)
#define MIHOYO_HYG_FACERIGV2_SETWRAPPERFLOAT_OFFSET UNITYSDK_OFFSET(0xB19A740)
#define MIHOYO_HYG_FACERIGV2_SYNCCTRLSVALUE_OFFSET UNITYSDK_OFFSET(0xB1ABB80)
#define MIHOYO_HYG_FACERIGV2_SYNCCTRLVALUE_OFFSET UNITYSDK_OFFSET(0xB19E680)
#define MIHOYO_HYG_FACERIGV2_TRYGETWRAPPERSHADERKIND_OFFSET UNITYSDK_OFFSET(0xB1A9830)
#define MIHOYO_HYG_FACERIGV2_UPDATEBLENDSHAPE_OFFSET UNITYSDK_OFFSET(0xB19C210)
#define MIHOYO_HYG_FACERIGV2_UPDATEEYEIK_OFFSET UNITYSDK_OFFSET(0xB1A8770)
#define MIHOYO_HYG_FACERIGV2_UPDATEEYESCALE_OFFSET UNITYSDK_OFFSET(0xB1AAD50)
#define MIHOYO_HYG_FACERIGV2_UPDATEFACEEYEMATCTRLS_OFFSET UNITYSDK_OFFSET(0xB198EB0)
#define MIHOYO_HYG_FACERIGV2_UPDATEFACEEYEMAT_OFFSET UNITYSDK_OFFSET(0xB1AB6B0)
#define MIHOYO_HYG_FACERIGV2_UPDATEMODEL_OFFSET UNITYSDK_OFFSET(0xB1A79A0)
#define MIHOYO_HYG_FACERIGV2_UPDATERENDERERHANDLE_OFFSET UNITYSDK_OFFSET(0xB1A8F40)
#define MIHOYO_HYG_FACERIGV2_WRAPPERHASSTATICPARAMS_OFFSET UNITYSDK_OFFSET(0xB1AD3A0)
#define MIHOYO_HYG_FACERIGV2_WRAPPERLISTOF_OFFSET UNITYSDK_OFFSET(0xB19CF60)
#define MIHOYO_HYG_FACERIGV2_WRITESTATICPARAMSFORINDEX_OFFSET UNITYSDK_OFFSET(0xB19D040)
#define MIHOYO_HYG_FACERIGV2__CCTOR_OFFSET UNITYSDK_OFFSET(0xB1AC660)
#define MIHOYO_HYG_FACERIGV2__CTOR_OFFSET UNITYSDK_OFFSET(0xB1A06D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FaceRigV2_TypeDefinitionIndex = 6578;

	class FaceRigV2 : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet_s_ctrlBaseNameIntern()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FaceRigV2_TypeDefinitionIndex)->GetStaticField(0xBC78, 2);
		}
		static ::Il2CppArray<::System::ValueTuple_3<::System::Single, ::System::Single, ::System::String*>>** StaticGet_MouthAValueRanges()
		{
			return (::Il2CppArray<::System::ValueTuple_3<::System::Single, ::System::Single, ::System::String*>>**)Il2CppClass::FromTypeDefinitionIndex(FaceRigV2_TypeDefinitionIndex)->GetStaticField(0xBC80, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::MiHoYoLodLoader*>** StaticGet_s_lodLoaderScratch()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::MiHoYoLodLoader*>**)Il2CppClass::FromTypeDefinitionIndex(FaceRigV2_TypeDefinitionIndex)->GetStaticField(0xBC88, 2);
		}
		// static const ::System::Single FloatEpsilon; // 0x0
		// static const ::System::Single CtrlZeroEpsilon; // 0x0
		// static const ::System::Byte FaceEffMaskCheek = 0x1; // 0x0
		// static const ::System::Byte FaceEffMaskForehead = 0x2; // 0x0
		::miHoYo::HYG::UserPropertiesHolder* dataHolder; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* transformsList; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::String*, ::Il2CppArray<::B40F268EFE949ABA>*>* eyeProperties; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* mateye; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* mateyePB; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::String*, ::B40F268EFE949ABA>* matLeftEye; // 0x48
		::System::Collections::Generic::Dictionary_2<::System::String*, ::B40F268EFE949ABA>* matRightEye; // 0x50
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* LRmateye; // 0x58
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* LRmateyeBP; // 0x60
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* mouthBP; // 0x68
		::System::Collections::Generic::Dictionary_2<::System::String*, ::B40F268EFE949ABA>* LRTSeye; // 0x70
		::System::Collections::Generic::List_1<::System::String*>* originalList; // 0x78
		::System::Collections::Generic::Dictionary_2<::System::String*, ::Il2CppArray<::B40F268EFE949ABA>*>* EffectsList; // 0x80
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* mouthShapeBP; // 0x88
		::System::Boolean PassersbyFace; // 0x90
		::System::Boolean PassersbyFaceMouth; // 0x91
		::System::Boolean FaceEyeL; // 0x92
		::System::Boolean FaceEyeR; // 0x93
		::System::Boolean FaceMouth; // 0x94
		::System::Byte _padding0[0x3];
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* eyeMatList; // 0x98
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* faceMatList; // 0xA0
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::String*>*>* blendShapeNamesList; // 0xA8
		::System::Collections::Generic::List_1<::miHoYo::HYG::AddCtrl*>* Ctrls; // 0xB0
		::System::Collections::Generic::List_1<::miHoYo::HYG::ModsLod0*>* ModsLod0; // 0xB8
		::System::Collections::Generic::List_1<::miHoYo::HYG::ModsLod1*>* ModsLod1; // 0xC0
		::UnityEngine::GameObject* noall; // 0xC8
		::UnityEngine::GameObject* noeye; // 0xD0
		::UnityEngine::GameObject* eyebrow; // 0xD8
		::UnityEngine::GameObject* eyewireL; // 0xE0
		::UnityEngine::GameObject* eyewireR; // 0xE8
		::UnityEngine::GameObject* eye; // 0xF0
		::UnityEngine::GameObject* eyeball; // 0xF8
		::UnityEngine::GameObject* expression; // 0x100
		::UnityEngine::GameObject* nomouth; // 0x108
		::UnityEngine::GameObject* mouth; // 0x110
		::UnityEngine::GameObject* defaultFace; // 0x118
		::UnityEngine::GameObject* cheek; // 0x120
		::UnityEngine::GameObject* forehead; // 0x128
		::System::Collections::Generic::List_1<::miHoYo::HYG::AddCtrl*>* eyeCt; // 0x130
		::System::Collections::Generic::List_1<::miHoYo::HYG::AddCtrl*>* mouthCt; // 0x138
		::System::Collections::Generic::List_1<::miHoYo::HYG::AddCtrl*>* mouthCtBP; // 0x140
		::System::Collections::Generic::List_1<::miHoYo::HYG::AddCtrl*>* eyeCtLR; // 0x148
		::System::Collections::Generic::List_1<::miHoYo::HYG::AddCtrl*>* effCt; // 0x150
		::System::Collections::Generic::List_1<::miHoYo::HYG::AddCtrl*>* eyeWireLCt; // 0x158
		::System::Collections::Generic::List_1<::miHoYo::HYG::AddCtrl*>* eyeWireRCt; // 0x160
		::System::Collections::Generic::List_1<::miHoYo::HYG::AddBsMod*>* BsMods; // 0x168
		::System::Collections::Generic::List_1<::System::Object*>* _ctrlCaches; // 0x170
		::System::Collections::Generic::List_1<::System::Int32>* _sharedEyeCacheIndices; // 0x178
		::System::Collections::Generic::List_1<::System::Int32>* _sharedEyePBCacheIndices; // 0x180
		::System::Collections::Generic::List_1<::System::Int32>* _sharedMouthPBCacheIndices; // 0x188
		::System::Int32 _builtCtrlSourceCount; // 0x190
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* _ctrlBaseNameDict; // 0x198
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::String*>* _ctrlBlendShapeLookupBuffer; // 0x1A0
		::System::Collections::Generic::List_1<::System::String*>* _bsModNameScratch; // 0x1A8
		::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::AddCtrl*>* _sizeCtrlDict; // 0x1B0
		::System::Collections::Generic::List_1<::System::Byte>* _faceEffNameMaskInGame; // 0x1B8
		::System::Collections::Generic::List_1<::System::Byte>* _faceEffNameMaskInEditor; // 0x1C0
		::System::String* _faceEffCheekNameInGame; // 0x1C8
		::System::String* _faceEffForeheadNameInGame; // 0x1D0
		::System::String* _faceEffCheekNameInEditor; // 0x1D8
		::System::String* _faceEffForeheadNameInEditor; // 0x1E0
		::System::Boolean _hasEyeIkCache; // 0x1E8
		::System::Byte _padding2[0x3];
		::System::Single _eyeIkUL; // 0x1EC
		::System::Single _eyeIkUR; // 0x1F0
		::System::Single _eyeIkVL; // 0x1F4
		::System::Single _eyeIkVR; // 0x1F8
		::System::Byte _padding3[0x4];
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Single>* _wrapperPropValueCache; // 0x200
		::System::Collections::Generic::List_1<::System::Object*>* _pendingIndexWrites; // 0x208
		::System::Boolean _deferIndexWrites; // 0x210
		::System::Byte _padding4[0x7];
		::System::String* cheekName; // 0x218
		::System::String* foreheadName; // 0x220
		::System::Collections::Generic::List_1<::System::Object*>* _directBlendShapeTargets; // 0x228
		::System::Collections::Generic::List_1<::System::Object*>* _directLodLoaders; // 0x230
		::A0EA47E178A50E7E* _blendShapeBackend; // 0x238
		::BE3A07B522D96B0C* _visibilityBackend; // 0x240
		::miHoYo::HYG::Entities::Entity _owner; // 0x248
		::BC5A0AE02C8DA75C* _lcRenderer; // 0x258
		::BBFAB74C58606894* _groupHandle; // 0x260
		::E83C6D6F39170FCC* _slotMaterialBackend; // 0x268
		::System::Boolean _hasInitBlendShapesDataInGame; // 0x270
		::System::Boolean _hasNonEntityRuntimeInit; // 0x271
		::System::Byte _padding5[0x6];
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::Collections::Generic::List_1<::System::String*>*>* blendShapesDictionary; // 0x278
		::System::Boolean _forceEyeIdle; // 0x280
		::System::Byte _padding6[0x7];
		::System::Collections::Generic::List_1<::A482787A781EA694>* eyeMatWrappers; // 0x288
		::System::Collections::Generic::List_1<::A482787A781EA694>* faceMatWrappers; // 0x290
		::System::Collections::Generic::List_1<::A482787A781EA694>* faceEffMatWrappers; // 0x298
		::System::Action* _onAnimPropertiesChanged; // 0x2A0
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::List_1<::System::Object*>*>* _staticParamCache; // 0x2A8
		::System::Boolean _hasStaticParamCache; // 0x2B0
		::System::Boolean _isStaticParamCacheInitialized; // 0x2B1

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2__CCTOR_OFFSET))();
		}

		::System::Boolean ContainsLodLoader(::UnityEngine::MiHoYoLodLoader* BD0655FBA11007E5)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::MiHoYoLodLoader*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_CONTAINSLODLOADER_OFFSET))(this, BD0655FBA11007E5);
		}

		::System::Void PrintAllBlendShapes(::UnityEngine::Transform* B44A5CDC4F75A268)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_PRINTALLBLENDSHAPES_OFFSET))(this, B44A5CDC4F75A268);
		}

		::System::Void RefreshFaceMod(::UnityEngine::Transform* B44A5CDC4F75A268)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_REFRESHFACEMOD_OFFSET))(this, B44A5CDC4F75A268);
		}

		::System::Void UpdateFaceEyeMatCtrls(::miHoYo::HYG::FaceRigV2_B92D642341CDE5FA& EFF8DE3240CAF48C, ::System::Collections::Generic::List_1<::System::Byte>* F017F813D6167D7D, ::System::String* E0DE65C2C09ABCCA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FaceRigV2_B92D642341CDE5FA&, ::System::Collections::Generic::List_1<::System::Byte>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_UPDATEFACEEYEMATCTRLS_OFFSET))(this, EFF8DE3240CAF48C, F017F813D6167D7D, E0DE65C2C09ABCCA);
		}

		::System::Void InitEyeMatWrappersHandle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_INITEYEMATWRAPPERSHANDLE_OFFSET))(this);
		}

		::System::Void BuildStaticParamCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_BUILDSTATICPARAMCACHE_OFFSET))(this);
		}

		::System::Void UpdateBlendShape()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_UPDATEBLENDSHAPE_OFFSET))(this);
		}

		static ::UnityEngine::MiHoYoLodLoader* FindOwningLodLoader(::UnityEngine::SkinnedMeshRenderer* B139C40FA156547E)
		{
			return ((::UnityEngine::MiHoYoLodLoader*(*)(::UnityEngine::SkinnedMeshRenderer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_FINDOWNINGLODLOADER_OFFSET))(B139C40FA156547E);
		}

		::System::Void ForceRewriteStaticParamsForPreview()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_FORCEREWRITESTATICPARAMSFORPREVIEW_OFFSET))(this);
		}

		::System::Void remove_OnAnimPropertiesChanged(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_REMOVE_ONANIMPROPERTIESCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetPartActive(::UnityEngine::GameObject* B9DCB8F80FF5C0BA, ::System::Boolean A28AE8E25EF04884)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_SETPARTACTIVE_OFFSET))(this, B9DCB8F80FF5C0BA, A28AE8E25EF04884);
		}

		::miHoYo::HYG::FaceRigV2_A1AF9F965BBED593* GetOrAddDirectBlendShapeTarget(::UnityEngine::SkinnedMeshRenderer* B139C40FA156547E, ::System::Int32& F3509995081686D6)
		{
			return ((::miHoYo::HYG::FaceRigV2_A1AF9F965BBED593*(*)(::PVOID, ::UnityEngine::SkinnedMeshRenderer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_GETORADDDIRECTBLENDSHAPETARGET_OFFSET))(this, B139C40FA156547E, F3509995081686D6);
		}

		::System::Boolean InvalidateChangedDirectMeshes()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_INVALIDATECHANGEDDIRECTMESHES_OFFSET))(this);
		}

		::System::Void PropagateDirtyForSharedProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_PROPAGATEDIRTYFORSHAREDPROPERTIES_OFFSET))(this);
		}

		::System::Void WriteStaticParamsForIndex(::A482787A781EA694 BFC363F784239FB2, ::miHoYo::HYG::FaceRigV2_B9262A5016C9B905 BA76F18314B381D9, ::System::Int32 A49D34EC4D431153, ::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::A482787A781EA694, ::miHoYo::HYG::FaceRigV2_B9262A5016C9B905, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_WRITESTATICPARAMSFORINDEX_OFFSET))(this, BFC363F784239FB2, BA76F18314B381D9, A49D34EC4D431153, AA42E5E4C6D1A694);
		}

		::System::Single ResolveMouthAShapeIndex(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_RESOLVEMOUTHASHAPEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OverrideCtrlValue(::miHoYo::HYG::AddCtrl* A66D47E1585A19DA, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AddCtrl*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_OVERRIDECTRLVALUE_OFFSET))(this, A66D47E1585A19DA, E195662459BB85EA);
		}

		::System::Void ApplySingleSlotKeyword(::A482787A781EA694 BFC363F784239FB2, ::System::Boolean A2CF966D04ED3515)
		{
			return ((::System::Void(*)(::PVOID, ::A482787A781EA694, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_APPLYSINGLESLOTKEYWORD_OFFSET))(this, BFC363F784239FB2, A2CF966D04ED3515);
		}

		::System::Void InvalidateMaterialPropertyCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_INVALIDATEMATERIALPROPERTYCACHE_OFFSET))(this);
		}

		::miHoYo::HYG::FaceRigV2_FaceRigMode get_CurrentMode()
		{
			return ((::miHoYo::HYG::FaceRigV2_FaceRigMode(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_GET_CURRENTMODE_OFFSET))(this);
		}

		::System::Void InitFaceMatWrappers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_INITFACEMATWRAPPERS_OFFSET))(this);
		}

		::System::Void RebuildDirectLodLoaders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_REBUILDDIRECTLODLOADERS_OFFSET))(this);
		}

		::System::Void RebuildSlotMatWrappers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_REBUILDSLOTMATWRAPPERS_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_ONENABLE_OFFSET))(this);
		}

		::System::Void RebuildDirectBlendShapeTargets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_REBUILDDIRECTBLENDSHAPETARGETS_OFFSET))(this);
		}

		::System::Void UpdateModel(::miHoYo::HYG::FaceRigV2_B92D642341CDE5FA& EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FaceRigV2_B92D642341CDE5FA&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_UPDATEMODEL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Boolean PollDirectLodMeshChange()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_POLLDIRECTLODMESHCHANGE_OFFSET))(this);
		}

		::System::Void EnsureFaceEffNameCache(::System::Boolean F9E46E85124AB659)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_ENSUREFACEEFFNAMECACHE_OFFSET))(this, F9E46E85124AB659);
		}

		::System::Void UpdateEyeIK(::System::Single BB5A6F89F44C8FE0, ::System::Single A9A98F438487475F, ::System::Single F7A17CCBE17D6AFC, ::System::Single B009EC41FA60541A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_UPDATEEYEIK_OFFSET))(this, BB5A6F89F44C8FE0, A9A98F438487475F, F7A17CCBE17D6AFC, B009EC41FA60541A);
		}

		::System::Void NamedButton()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_NAMEDBUTTON_OFFSET))(this);
		}

		::System::Boolean AnyCacheDirty(::System::Collections::Generic::List_1<::System::Int32>* A67723116FD171E7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_ANYCACHEDIRTY_OFFSET))(this, A67723116FD171E7);
		}

		::System::Void QueueIndexWrite(::miHoYo::HYG::FaceRigV2_WrapperListType B3C24060F186EFF1, ::System::Collections::Generic::List_1<::A482787A781EA694>* AD6AABB86478094A, ::System::Int32 A49D34EC4D431153, ::B40F268EFE949ABA E4A14B299BA7D990, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FaceRigV2_WrapperListType, ::System::Collections::Generic::List_1<::A482787A781EA694>*, ::System::Int32, ::B40F268EFE949ABA, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_QUEUEINDEXWRITE_OFFSET))(this, B3C24060F186EFF1, AD6AABB86478094A, A49D34EC4D431153, E4A14B299BA7D990, E195662459BB85EA);
		}

		::System::Void UpdateRendererHandle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_UPDATERENDERERHANDLE_OFFSET))(this);
		}

		static ::System::Boolean IsFaceEffNodeName(::System::String* A1A4D12E703953EC)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_ISFACEEFFNODENAME_OFFSET))(A1A4D12E703953EC);
		}

		::System::Void ForceGotoIdle(::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_FORCEGOTOIDLE_OFFSET))(this, AA42E5E4C6D1A694);
		}

		static ::System::Boolean IsEyeMaterialName(::System::String* E052F7DC4CE15E96)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_ISEYEMATERIALNAME_OFFSET))(E052F7DC4CE15E96);
		}

		::System::Void InitMatWrappersSlot(::E83C6D6F39170FCC* F5BA191707AA938F)
		{
			return ((::System::Void(*)(::PVOID, ::E83C6D6F39170FCC*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_INITMATWRAPPERSSLOT_OFFSET))(this, F5BA191707AA938F);
		}

		::System::Void BuildStaticParamCacheForList(::miHoYo::HYG::FaceRigV2_WrapperListType B3C24060F186EFF1, ::System::Collections::Generic::List_1<::A482787A781EA694>* AD6AABB86478094A, ::A5535B1BD6E64BA1* BA9FA1C450239E49)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FaceRigV2_WrapperListType, ::System::Collections::Generic::List_1<::A482787A781EA694>*, ::A5535B1BD6E64BA1*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_BUILDSTATICPARAMCACHEFORLIST_OFFSET))(this, B3C24060F186EFF1, AD6AABB86478094A, BA9FA1C450239E49);
		}

		::System::Void InvalidateBlendShapeCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_INVALIDATEBLENDSHAPECACHE_OFFSET))(this);
		}

		::System::Void InitFaceEffMatWrappersHandle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_INITFACEEFFMATWRAPPERSHANDLE_OFFSET))(this);
		}

		static ::System::Boolean IsFaceMaterialName(::System::String* E052F7DC4CE15E96)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_ISFACEMATERIALNAME_OFFSET))(E052F7DC4CE15E96);
		}

		::System::Void add_OnAnimPropertiesChanged(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_ADD_ONANIMPROPERTIESCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void InitEyeMatWrappers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_INITEYEMATWRAPPERS_OFFSET))(this);
		}

		::System::String* GetBaseNameCached(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_GETBASENAMECACHED_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void UpdateEyeScale(::System::Single A79DAA1FBB194396, ::System::Single AFDC899ED794DC57)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_UPDATEEYESCALE_OFFSET))(this, A79DAA1FBB194396, AFDC899ED794DC57);
		}

		static ::System::String* GetWrapperMaterialName(::A482787A781EA694 BFC363F784239FB2)
		{
			return ((::System::String*(*)(::A482787A781EA694))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_GETWRAPPERMATERIALNAME_OFFSET))(BFC363F784239FB2);
		}

		::System::Collections::Generic::List_1<::A482787A781EA694>* WrapperListOf(::miHoYo::HYG::FaceRigV2_WrapperListType B3C24060F186EFF1)
		{
			return ((::System::Collections::Generic::List_1<::A482787A781EA694>*(*)(::PVOID, ::miHoYo::HYG::FaceRigV2_WrapperListType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_WRAPPERLISTOF_OFFSET))(this, B3C24060F186EFF1);
		}

		::System::Void ReCheckRenders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_RECHECKRENDERS_OFFSET))(this);
		}

		::System::Void OnPropertiesValueChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_ONPROPERTIESVALUECHANGED_OFFSET))(this);
		}

		::System::Boolean CheckIfAnyCtrlValueIsNonZero(::System::Collections::Generic::List_1<::miHoYo::HYG::AddCtrl*>* AB0BB32BCD577C08, ::System::Single B8DBE226F371DEBF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::AddCtrl*>*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_CHECKIFANYCTRLVALUEISNONZERO_OFFSET))(this, AB0BB32BCD577C08, B8DBE226F371DEBF);
		}

		::System::Void BindBlendShapeBackend(::miHoYo::HYG::AddCtrl* A66D47E1585A19DA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AddCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_BINDBLENDSHAPEBACKEND_OFFSET))(this, A66D47E1585A19DA);
		}

		::System::Void UpdateFaceEyeMat(::miHoYo::HYG::FaceRigV2_B92D642341CDE5FA& EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FaceRigV2_B92D642341CDE5FA&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_UPDATEFACEEYEMAT_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearWrapperCaches()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_CLEARWRAPPERCACHES_OFFSET))(this);
		}

		::System::Void InitFaceEffMatWrappers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_INITFACEEFFMATWRAPPERS_OFFSET))(this);
		}

		::System::Void EvaluateFaceRig(::System::Action* FCECCC636AE3C74F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_EVALUATEFACERIG_OFFSET))(this, FCECCC636AE3C74F);
		}

		::System::Void Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_EVALUATE_OFFSET))(this);
		}

		::System::String* GetMaxCtrlName(::System::Collections::Generic::List_1<::miHoYo::HYG::AddCtrl*>* AB0BB32BCD577C08)
		{
			return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::AddCtrl*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_GETMAXCTRLNAME_OFFSET))(this, AB0BB32BCD577C08);
		}

		::System::Void EvaluateFaceRig_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_EVALUATEFACERIG_1_OFFSET))(this);
		}

		static ::System::Boolean TryGetWrapperShaderKind(::A482787A781EA694 BFC363F784239FB2, ::miHoYo::HYG::FaceExpressionShaderKind& E5BF7136563FAB18)
		{
			return ((::System::Boolean(*)(::A482787A781EA694, ::miHoYo::HYG::FaceExpressionShaderKind&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_TRYGETWRAPPERSHADERKIND_OFFSET))(BFC363F784239FB2, E5BF7136563FAB18);
		}

		::System::Boolean InvalidateBlendShapesOnDirectMeshChange()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_INVALIDATEBLENDSHAPESONDIRECTMESHCHANGE_OFFSET))(this);
		}

		static ::System::Void SyncCtrlValue(::miHoYo::HYG::AddCtrl* A66D47E1585A19DA, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::miHoYo::HYG::AddCtrl*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_SYNCCTRLVALUE_OFFSET))(A66D47E1585A19DA, E195662459BB85EA);
		}

		::System::Void SyncCtrlsValue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_SYNCCTRLSVALUE_OFFSET))(this);
		}

		::System::Void RefreshCtrls(::System::Collections::Generic::List_1<::System::String*>* F1157D99D6AB4BDA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_REFRESHCTRLS_OFFSET))(this, F1157D99D6AB4BDA);
		}

		::System::Void EnsureNonEntityRuntimeInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_ENSURENONENTITYRUNTIMEINIT_OFFSET))(this);
		}

		::System::Void ResetEntityInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_RESETENTITYINFO_OFFSET))(this);
		}

		::System::Void AddStaticParamEntries(::miHoYo::HYG::FaceRigV2_WrapperListType B3C24060F186EFF1, ::System::Int32 BE6CBCD84E7D6203, ::miHoYo::HYG::FaceExpressionShaderKind E5BF7136563FAB18, ::miHoYo::HYG::FaceExpressionStaticConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FaceRigV2_WrapperListType, ::System::Int32, ::miHoYo::HYG::FaceExpressionShaderKind, ::miHoYo::HYG::FaceExpressionStaticConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_ADDSTATICPARAMENTRIES_OFFSET))(this, B3C24060F186EFF1, BE6CBCD84E7D6203, E5BF7136563FAB18, F060E33C3417F783);
		}

		::System::Void RefreshBySlotBackend(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::E83C6D6F39170FCC* FC42233E0D6E6E55, ::A0EA47E178A50E7E* FA6D4D56C69847F0, ::BE3A07B522D96B0C* A227E7E3F0AF29C1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::E83C6D6F39170FCC*, ::A0EA47E178A50E7E*, ::BE3A07B522D96B0C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_REFRESHBYSLOTBACKEND_OFFSET))(this, B57A48BA7F25F541, FC42233E0D6E6E55, FA6D4D56C69847F0, A227E7E3F0AF29C1);
		}

		::System::Void SetBlendShapesData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_SETBLENDSHAPESDATA_OFFSET))(this);
		}

		::System::String* GetBaseName(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::FaceRigV2_CtrlSide& A2135811BC9278BD)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::miHoYo::HYG::FaceRigV2_CtrlSide&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_GETBASENAME_OFFSET))(this, E72BDBB74FF9E4A2, A2135811BC9278BD);
		}

		::System::Void FlushPendingIndexWrites()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_FLUSHPENDINGINDEXWRITES_OFFSET))(this);
		}

		::System::Void BuildCtrlCaches()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_BUILDCTRLCACHES_OFFSET))(this);
		}

		::System::Void SetWrapperFloat(::miHoYo::HYG::FaceRigV2_WrapperListType B3C24060F186EFF1, ::System::Collections::Generic::List_1<::A482787A781EA694>* AD6AABB86478094A, ::System::Int32 A49D34EC4D431153, ::B40F268EFE949ABA E4A14B299BA7D990, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FaceRigV2_WrapperListType, ::System::Collections::Generic::List_1<::A482787A781EA694>*, ::System::Int32, ::B40F268EFE949ABA, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_SETWRAPPERFLOAT_OFFSET))(this, B3C24060F186EFF1, AD6AABB86478094A, A49D34EC4D431153, E4A14B299BA7D990, E195662459BB85EA);
		}

		::System::Void SetRenderBackends(::A0EA47E178A50E7E* FA6D4D56C69847F0, ::BE3A07B522D96B0C* A227E7E3F0AF29C1)
		{
			return ((::System::Void(*)(::PVOID, ::A0EA47E178A50E7E*, ::BE3A07B522D96B0C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_SETRENDERBACKENDS_OFFSET))(this, FA6D4D56C69847F0, A227E7E3F0AF29C1);
		}

		::System::Boolean WrapperHasStaticParams(::miHoYo::HYG::FaceRigV2_WrapperListType B3C24060F186EFF1, ::System::Int32 BE6CBCD84E7D6203)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::FaceRigV2_WrapperListType, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_WRAPPERHASSTATICPARAMS_OFFSET))(this, B3C24060F186EFF1, BE6CBCD84E7D6203);
		}

		::System::Void MarkCachesDirty(::System::Collections::Generic::List_1<::System::Int32>* A67723116FD171E7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_MARKCACHESDIRTY_OFFSET))(this, A67723116FD171E7);
		}

		::System::Void GetEyeProperties(::FA95BFD1ADE40CA5& F60224A0BF10C6B4)
		{
			return ((::System::Void(*)(::PVOID, ::FA95BFD1ADE40CA5&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_GETEYEPROPERTIES_OFFSET))(this, F60224A0BF10C6B4);
		}

		::System::Void InitFaceMatWrappersHandle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_INITFACEMATWRAPPERSHANDLE_OFFSET))(this);
		}

		static ::System::Single NormalizeCtrlValue(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_NORMALIZECTRLVALUE_OFFSET))(E195662459BB85EA);
		}

		::System::Void RefreshData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_REFRESHDATA_OFFSET))(this);
		}

		::System::Void RefreshByEntity(::BC5A0AE02C8DA75C* B139C40FA156547E)
		{
			return ((::System::Void(*)(::PVOID, ::BC5A0AE02C8DA75C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_REFRESHBYENTITY_OFFSET))(this, B139C40FA156547E);
		}

		::System::Void Refresh_Data()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_REFRESH_DATA_OFFSET))(this);
		}

		::System::Void RefreshModsAndCtrls()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_REFRESHMODSANDCTRLS_OFFSET))(this);
		}

		::System::Void EnsureEntityBlendShapeData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_ENSUREENTITYBLENDSHAPEDATA_OFFSET))(this);
		}

		static ::System::Boolean IsPassersbyEyeNodeName(::System::String* A1A4D12E703953EC)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_ISPASSERSBYEYENODENAME_OFFSET))(A1A4D12E703953EC);
		}

		::System::Boolean CheckPassersbyFaceMouthActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_CHECKPASSERSBYFACEMOUTHACTIVE_OFFSET))(this);
		}

		::System::Void ApplySingleSlotKeywordToHitWrappers(::System::Boolean A2CF966D04ED3515)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_APPLYSINGLESLOTKEYWORDTOHITWRAPPERS_OFFSET))(this, A2CF966D04ED3515);
		}

		::System::Void GetBlendShapesData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_GETBLENDSHAPESDATA_OFFSET))(this);
		}

		::System::Void ApplySingleSlotKeywordForList(::miHoYo::HYG::FaceRigV2_WrapperListType B3C24060F186EFF1, ::System::Collections::Generic::List_1<::A482787A781EA694>* AD6AABB86478094A, ::System::Boolean A2CF966D04ED3515)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FaceRigV2_WrapperListType, ::System::Collections::Generic::List_1<::A482787A781EA694>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FACERIGV2_APPLYSINGLESLOTKEYWORDFORLIST_OFFSET))(this, B3C24060F186EFF1, AD6AABB86478094A, A2CF966D04ED3515);
		}
	};
}
