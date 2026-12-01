#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PEPGLPEBAKG.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

class OFIKNGFFHBL;
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define FPLCAOBKNOD_CANACCEPTDROP_OFFSET UNITYSDK_OFFSET(0x151C1A70)
#define FPLCAOBKNOD_DFPLNBCEOLB_OFFSET UNITYSDK_OFFSET(0x151C1F10)
#define FPLCAOBKNOD_DMNIOLOFGJL_OFFSET UNITYSDK_OFFSET(0x151C1F80)
#define FPLCAOBKNOD_HIFMLDBHALM_OFFSET UNITYSDK_OFFSET(0x151C1FD0)
#define FPLCAOBKNOD_ONDROP_OFFSET UNITYSDK_OFFSET(0x151C1E40)
#define FPLCAOBKNOD__CTOR_OFFSET UNITYSDK_OFFSET(0x151C1A30)

inline static constexpr unsigned int FPLCAOBKNOD_TypeDefinitionIndex = 90851;

class FPLCAOBKNOD : public ::System::Object
{
public:
	::UnityEngine::GameObject* NLPFDCKAIDJ; // 0x10
	::System::Action* AGAIJJDPADD; // 0x18
	::System::Action_2<::OFIKNGFFHBL*, ::System::Int32>* POABEJCJKPO; // 0x20
	::System::Action* EJNNMGFHACL; // 0x28
	::System::Nullable_1<::PEPGLPEBAKG> NJLLOBOMMCG; // 0x30
	::System::Int32 KNELDGCHJNF; // 0x38
	::System::Nullable_1<::System::Int32> NBBPPHENABE; // 0x3C

	::System::Void _ctor(::System::Int32 GPPELAHOGGL, ::System::Action* PIMIFNOMHMO, ::System::Action* HKJOHBAMJNB, ::System::Action_2<::OFIKNGFFHBL*, ::System::Int32>* JFFEMAIDEBE, ::UnityEngine::GameObject* BDJIMFFJDND, ::System::Nullable_1<::System::Int32> LABMELBJMJD, ::System::Nullable_1<::PEPGLPEBAKG> PJHMAFEPHNM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*, ::System::Action*, ::System::Action_2<::OFIKNGFFHBL*, ::System::Int32>*, ::UnityEngine::GameObject*, ::System::Nullable_1<::System::Int32>, ::System::Nullable_1<::PEPGLPEBAKG>))((::PBYTE)hIl2Cpp + FPLCAOBKNOD__CTOR_OFFSET))(this, GPPELAHOGGL, PIMIFNOMHMO, HKJOHBAMJNB, JFFEMAIDEBE, BDJIMFFJDND, LABMELBJMJD, PJHMAFEPHNM);
	}

	::System::Boolean CanAcceptDrop(::System::Object* KBPOJHFLICI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FPLCAOBKNOD_CANACCEPTDROP_OFFSET))(this, KBPOJHFLICI);
	}

	::System::Void OnDrop(::System::Object* KBPOJHFLICI, ::UnityEngine::Transform* KBOLAOHHOPB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FPLCAOBKNOD_ONDROP_OFFSET))(this, KBPOJHFLICI, KBOLAOHHOPB);
	}

	::System::Void DFPLNBCEOLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPLCAOBKNOD_DFPLNBCEOLB_OFFSET))(this);
	}

	::System::Void DMNIOLOFGJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPLCAOBKNOD_DMNIOLOFGJL_OFFSET))(this);
	}

	::System::Nullable_1<::System::Int32> HIFMLDBHALM()
	{
		return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + FPLCAOBKNOD_HIFMLDBHALM_OFFSET))(this);
	}
};
