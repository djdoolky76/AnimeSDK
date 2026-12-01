#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PEPGLPEBAKG.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2.h"

class MonoUITableScrollV2;
class OFIKNGFFHBL;
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define DGECLOBGHLA_FPJMJFBOKHM_OFFSET UNITYSDK_OFFSET(0x16FA4F80)
#define DGECLOBGHLA_LGBLAHGNFEP_OFFSET UNITYSDK_OFFSET(0x16FA4740)

inline static constexpr unsigned int DGECLOBGHLA_TypeDefinitionIndex = 67985;

class DGECLOBGHLA : public ::System::Object
{
public:
	static ::System::Boolean LGBLAHGNFEP(::UnityEngine::Vector2 IPNPMONADKJ, ::MonoUITableScrollV2* MDLKMNGAIGK)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + DGECLOBGHLA_LGBLAHGNFEP_OFFSET))(IPNPMONADKJ, MDLKMNGAIGK);
	}

	static ::System::Boolean FPJMJFBOKHM(::MonoUITableScrollV2* MDLKMNGAIGK, ::System::Int32 GPPELAHOGGL, ::System::Action* PIMIFNOMHMO, ::System::Action* HKJOHBAMJNB, ::System::Action_2<::OFIKNGFFHBL*, ::System::Int32>* FGFOAOJCBCL, ::System::Action*& OKCBBKIPPIO, ::System::Nullable_1<::System::Int32> IENGGJPAGAO, ::System::Nullable_1<::PEPGLPEBAKG> PJHMAFEPHNM)
	{
		return ((::System::Boolean(*)(::MonoUITableScrollV2*, ::System::Int32, ::System::Action*, ::System::Action*, ::System::Action_2<::OFIKNGFFHBL*, ::System::Int32>*, ::System::Action*&, ::System::Nullable_1<::System::Int32>, ::System::Nullable_1<::PEPGLPEBAKG>))((::PBYTE)hIl2Cpp + DGECLOBGHLA_FPJMJFBOKHM_OFFSET))(MDLKMNGAIGK, GPPELAHOGGL, PIMIFNOMHMO, HKJOHBAMJNB, FGFOAOJCBCL, OKCBBKIPPIO, IENGGJPAGAO, PJHMAFEPHNM);
	}
};
