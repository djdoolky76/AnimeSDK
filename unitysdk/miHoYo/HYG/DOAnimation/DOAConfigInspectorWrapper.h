#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAConfigInspectorMode.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class DOActionClipConfigBase; }
namespace miHoYo::HYG::DOAnimation { class DOActionTimeline; }
namespace miHoYo::HYG::DOAnimation { class DOActionTrackConfigBase; }
namespace miHoYo::HYG::DOAnimation::ArtDev { class ArtDevActorGroup; }

#define MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_A0CCD9A2A374D0BB_OFFSET UNITYSDK_OFFSET(0xBB34BB0)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_A1566C31FC3C8031_OFFSET UNITYSDK_OFFSET(0xBB34100)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_A836A9728A160DB5_OFFSET UNITYSDK_OFFSET(0xBB34EA0)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_ABB9D4CE2295C3F1_OFFSET UNITYSDK_OFFSET(0xBB34040)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_B0B460843F60C6A3_OFFSET UNITYSDK_OFFSET(0xBB35CA0)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_B6E17CDEE1AE5FEB_OFFSET UNITYSDK_OFFSET(0xBB34AE0)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_B81E4A7177C8F529_OFFSET UNITYSDK_OFFSET(0xBB366C0)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_B9253C05557FAFAF_OFFSET UNITYSDK_OFFSET(0xBB34680)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_BAA38373C2735A29_OFFSET UNITYSDK_OFFSET(0xBB35910)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_BB29DADEB698B8CF_OFFSET UNITYSDK_OFFSET(0xBB36600)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_BB738E1C6650F7E1_OFFSET UNITYSDK_OFFSET(0xBB34E00)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_BDCE5240120C86FC_OFFSET UNITYSDK_OFFSET(0xBB34720)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_BF19FA2062A03EC4_OFFSET UNITYSDK_OFFSET(0xBB359C0)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_E0A36AAF234D69A7_OFFSET UNITYSDK_OFFSET(0xBB34A40)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_E9165D0AA6DAFCAD_OFFSET UNITYSDK_OFFSET(0xBB35800)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_EF1ED5E3F19B1D7A_OFFSET UNITYSDK_OFFSET(0xBB347C0)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_F67BE786FF200F32_OFFSET UNITYSDK_OFFSET(0xBB35BF0)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0xBB34B80)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAConfigInspectorWrapper_TypeDefinitionIndex = 9964;

	class DOAConfigInspectorWrapper : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::Il2CppArray<::miHoYo::HYG::DOAnimation::DOAConfigInspectorWrapper*>** StaticGet_A4272ED0FA1360FA()
		{
			return (::Il2CppArray<::miHoYo::HYG::DOAnimation::DOAConfigInspectorWrapper*>**)Il2CppClass::FromTypeDefinitionIndex(DOAConfigInspectorWrapper_TypeDefinitionIndex)->GetStaticField(0xCF40, 2);
		}
		static ::miHoYo::HYG::DOAnimation::DOAConfigInspectorWrapper** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::DOAnimation::DOAConfigInspectorWrapper**)Il2CppClass::FromTypeDefinitionIndex(DOAConfigInspectorWrapper_TypeDefinitionIndex)->GetStaticField(0xCF48, 2);
		}
		::miHoYo::HYG::DOAnimation::DOActionTimeline* timeline; // 0x18
		::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase* track; // 0x20
		::miHoYo::HYG::DOActionClipConfigBase* clip; // 0x28
		::miHoYo::HYG::DOAnimation::ArtDev::ArtDevActorGroup* actorGroup; // 0x30
		::miHoYo::HYG::DOAnimation::DOAConfigInspectorMode BEB0E704B52758A7; // 0x38
		::System::Byte _padding0[0x4];
		::System::Action* AF4C2ACAEE0E7D89; // 0x40
		::System::Action* AA68120506F5BDEC; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER__CTOR_OFFSET))(this);
		}

		::System::Void ABB9D4CE2295C3F1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_ABB9D4CE2295C3F1_OFFSET))(this);
		}

		::System::Void A1566C31FC3C8031(::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOActionTimeline*>* F2E8DE63EC0FE917)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOActionTimeline*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_A1566C31FC3C8031_OFFSET))(this, F2E8DE63EC0FE917);
		}

		::System::Void EF1ED5E3F19B1D7A()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_EF1ED5E3F19B1D7A_OFFSET))(this);
		}

		::System::Void B6E17CDEE1AE5FEB(::miHoYo::HYG::DOAnimation::ArtDev::ArtDevActorGroup* B8C76C4094D11201)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::ArtDev::ArtDevActorGroup*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_B6E17CDEE1AE5FEB_OFFSET))(this, B8C76C4094D11201);
		}

		::System::Void A0CCD9A2A374D0BB(::miHoYo::HYG::DOAnimation::DOActionTimeline* B7E1372E271AC379)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTimeline*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_A0CCD9A2A374D0BB_OFFSET))(this, B7E1372E271AC379);
		}

		::System::Void BB738E1C6650F7E1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_BB738E1C6650F7E1_OFFSET))(this);
		}

		::System::Void A836A9728A160DB5(::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*>* AA13125F09B71BC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_A836A9728A160DB5_OFFSET))(this, AA13125F09B71BC5);
		}

		::System::Void BDCE5240120C86FC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_BDCE5240120C86FC_OFFSET))(this);
		}

		static ::miHoYo::HYG::DOAnimation::DOAConfigInspectorWrapper* E9165D0AA6DAFCAD()
		{
			return ((::miHoYo::HYG::DOAnimation::DOAConfigInspectorWrapper*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_E9165D0AA6DAFCAD_OFFSET))();
		}

		::System::Void E0A36AAF234D69A7(::miHoYo::HYG::DOAnimation::DOActionTimeline* A9822267FB8DBFBB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTimeline*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_E0A36AAF234D69A7_OFFSET))(this, A9822267FB8DBFBB);
		}

		::System::Void BAA38373C2735A29(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_BAA38373C2735A29_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void BF19FA2062A03EC4(::miHoYo::HYG::DOAnimation::DOActionTimeline* B7E1372E271AC379, ::miHoYo::HYG::DOActionClipConfigBase* B3E78FC47046752E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTimeline*, ::miHoYo::HYG::DOActionClipConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_BF19FA2062A03EC4_OFFSET))(this, B7E1372E271AC379, B3E78FC47046752E);
		}

		::System::Void B9253C05557FAFAF(::miHoYo::HYG::DOAnimation::DOAConfigInspectorMode AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOAConfigInspectorMode))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_B9253C05557FAFAF_OFFSET))(this, AD0883B4E44D676B);
		}

		::System::Void F67BE786FF200F32(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_F67BE786FF200F32_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void B0B460843F60C6A3(::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::DOActionClipConfigBase*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::DOActionClipConfigBase*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_B0B460843F60C6A3_OFFSET))(this, B300C5D496760898);
		}

		::System::Void BB29DADEB698B8CF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_BB29DADEB698B8CF_OFFSET))(this);
		}

		::System::Void B81E4A7177C8F529(::miHoYo::HYG::DOAnimation::DOActionTimeline* B7E1372E271AC379, ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase* A073C2F8FF496CBF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTimeline*, ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGINSPECTORWRAPPER_B81E4A7177C8F529_OFFSET))(this, B7E1372E271AC379, A073C2F8FF496CBF);
		}
	};
}
