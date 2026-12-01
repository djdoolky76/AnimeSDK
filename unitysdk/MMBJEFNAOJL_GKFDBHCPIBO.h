#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace FluffyUnderware::Curvy { class CurvySpline; }

#define MMBJEFNAOJL_GKFDBHCPIBO__CTOR_OFFSET UNITYSDK_OFFSET(0x14DFA360)

inline static constexpr unsigned int MMBJEFNAOJL_GKFDBHCPIBO_TypeDefinitionIndex = 97177;

class MMBJEFNAOJL_GKFDBHCPIBO : public ::System::Object
{
public:
	::FluffyUnderware::Curvy::CurvySpline* NHMCDKOOAEJ; // 0x10
	::System::Int32 BJFDLNJMPDG; // 0x18
	::System::Int32 BANBJCHNKLB; // 0x1C
	::UnityEngine::Matrix4x4 OIFLLCFMKND; // 0x20
	::System::Int32 NMDHOMPPNLM; // 0x60
	::System::Single LGNAEJNKFLN; // 0x64

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMBJEFNAOJL_GKFDBHCPIBO__CTOR_OFFSET))(this);
	}
};
