#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define GHMIKPLJGCB_EOBMMDDFOPJ_OFFSET UNITYSDK_OFFSET(0x13C16F30)
#define GHMIKPLJGCB_FJCFOOLEJGO_OFFSET UNITYSDK_OFFSET(0x13C17940)
#define GHMIKPLJGCB_HGCKJMIICFA_OFFSET UNITYSDK_OFFSET(0x13C17540)
#define GHMIKPLJGCB_IBIMKIHPCPO_OFFSET UNITYSDK_OFFSET(0x13C17330)

inline static constexpr unsigned int GHMIKPLJGCB_TypeDefinitionIndex = 88540;

class GHMIKPLJGCB : public ::System::Object
{
public:
	static ::System::Boolean EOBMMDDFOPJ(::UnityEngine::Vector3 DPMGKOELAAK, ::UnityEngine::Transform* DCOCPDLAOLM, ::System::Single FOINAOFPBOE, ::System::Single DJCAAMDPOMI)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Transform*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GHMIKPLJGCB_EOBMMDDFOPJ_OFFSET))(DPMGKOELAAK, DCOCPDLAOLM, FOINAOFPBOE, DJCAAMDPOMI);
	}

	static ::System::Void IBIMKIHPCPO(::UnityEngine::Transform* DCOCPDLAOLM, ::System::Single FOINAOFPBOE, ::System::Single DJCAAMDPOMI, ::UnityEngine::Vector3& DOGLNBENGCP)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single, ::System::Single, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + GHMIKPLJGCB_IBIMKIHPCPO_OFFSET))(DCOCPDLAOLM, FOINAOFPBOE, DJCAAMDPOMI, DOGLNBENGCP);
	}

	static ::System::Boolean HGCKJMIICFA(::UnityEngine::Vector3 DPMGKOELAAK, ::UnityEngine::Transform* DCOCPDLAOLM, ::System::Single LIFECAINENP, ::System::Single NLHLICBDCIH, ::System::Single DJCAAMDPOMI)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GHMIKPLJGCB_HGCKJMIICFA_OFFSET))(DPMGKOELAAK, DCOCPDLAOLM, LIFECAINENP, NLHLICBDCIH, DJCAAMDPOMI);
	}

	static ::System::Void FJCFOOLEJGO(::UnityEngine::Transform* DCOCPDLAOLM, ::System::Single LIFECAINENP, ::System::Single NLHLICBDCIH, ::System::Single DJCAAMDPOMI)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GHMIKPLJGCB_FJCFOOLEJGO_OFFSET))(DCOCPDLAOLM, LIFECAINENP, NLHLICBDCIH, DJCAAMDPOMI);
	}
};
