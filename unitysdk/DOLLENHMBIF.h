#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define DOLLENHMBIF_JNDLEEMNKLE_OFFSET UNITYSDK_OFFSET(0x19B5D260)

inline static constexpr unsigned int DOLLENHMBIF_TypeDefinitionIndex = 87016;

class DOLLENHMBIF : public ::System::Object
{
public:
	static ::System::Single JNDLEEMNKLE(::UnityEngine::Vector3 EBKGPMLKNLE, ::UnityEngine::Vector3 EKCCICKHOIC, ::UnityEngine::Vector3 CIEMNDMKKGP, ::UnityEngine::Vector3 PNKMPINBIKO, ::System::Single DGIMGMGGPFL, ::System::Single BPCKOCKHEAF)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DOLLENHMBIF_JNDLEEMNKLE_OFFSET))(EBKGPMLKNLE, EKCCICKHOIC, CIEMNDMKKGP, PNKMPINBIKO, DGIMGMGGPFL, BPCKOCKHEAF);
	}
};
