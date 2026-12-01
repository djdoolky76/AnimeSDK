#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PEPGLPEBAKG.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

class OFIKNGFFHBL;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Transform; }

#define BEDFLAOLHCD_CANACCEPTDROP_OFFSET UNITYSDK_OFFSET(0x179FC680)
#define BEDFLAOLHCD_CMODGOAOMPG_OFFSET UNITYSDK_OFFSET(0x179FC970)
#define BEDFLAOLHCD_HANKOMCCDIK_OFFSET UNITYSDK_OFFSET(0x179FC980)
#define BEDFLAOLHCD_IBLOCJIFOCO_OFFSET UNITYSDK_OFFSET(0x179FC960)
#define BEDFLAOLHCD_KMAEMJLEFKI_OFFSET UNITYSDK_OFFSET(0x179FC990)
#define BEDFLAOLHCD_ONDROP_OFFSET UNITYSDK_OFFSET(0x179FC890)
#define BEDFLAOLHCD__CTOR_OFFSET UNITYSDK_OFFSET(0x179FC670)

inline static constexpr unsigned int BEDFLAOLHCD_TypeDefinitionIndex = 41957;

class BEDFLAOLHCD : public ::System::Object
{
public:
	::OFIKNGFFHBL* PKIENHFAOLC; // 0x10
	::System::Action_2<::OFIKNGFFHBL*, ::OFIKNGFFHBL*>* POABEJCJKPO; // 0x18
	::System::Func_2<::System::Object*, ::System::Nullable_1<::System::Boolean>>* _INHGMMHBMPC_k__BackingField; // 0x20
	::System::Nullable_1<::PEPGLPEBAKG> NJLLOBOMMCG; // 0x28

	::System::Void _ctor(::OFIKNGFFHBL* CIAPHGKJOMB, ::System::Action_2<::OFIKNGFFHBL*, ::OFIKNGFFHBL*>* JFFEMAIDEBE, ::System::Nullable_1<::PEPGLPEBAKG> PJHMAFEPHNM)
	{
		return ((::System::Void(*)(::PVOID, ::OFIKNGFFHBL*, ::System::Action_2<::OFIKNGFFHBL*, ::OFIKNGFFHBL*>*, ::System::Nullable_1<::PEPGLPEBAKG>))((::PBYTE)hIl2Cpp + BEDFLAOLHCD__CTOR_OFFSET))(this, CIAPHGKJOMB, JFFEMAIDEBE, PJHMAFEPHNM);
	}

	::System::Boolean CanAcceptDrop(::System::Object* KBPOJHFLICI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BEDFLAOLHCD_CANACCEPTDROP_OFFSET))(this, KBPOJHFLICI);
	}

	::System::Void OnDrop(::System::Object* KBPOJHFLICI, ::UnityEngine::Transform* PFNIGGGODMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + BEDFLAOLHCD_ONDROP_OFFSET))(this, KBPOJHFLICI, PFNIGGGODMN);
	}

	::System::Void IBLOCJIFOCO(::System::Func_2<::System::Object*, ::System::Nullable_1<::System::Boolean>>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::Object*, ::System::Nullable_1<::System::Boolean>>*))((::PBYTE)hIl2Cpp + BEDFLAOLHCD_IBLOCJIFOCO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Func_2<::System::Object*, ::System::Nullable_1<::System::Boolean>>* CMODGOAOMPG()
	{
		return ((::System::Func_2<::System::Object*, ::System::Nullable_1<::System::Boolean>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDFLAOLHCD_CMODGOAOMPG_OFFSET))(this);
	}

	::System::Nullable_1<::PEPGLPEBAKG> HANKOMCCDIK()
	{
		return ((::System::Nullable_1<::PEPGLPEBAKG>(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDFLAOLHCD_HANKOMCCDIK_OFFSET))(this);
	}

	::OFIKNGFFHBL* KMAEMJLEFKI()
	{
		return ((::OFIKNGFFHBL*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDFLAOLHCD_KMAEMJLEFKI_OFFSET))(this);
	}
};
