#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFGELNODGHI.h"
#include "unitysdk/System/ValueTuple_3.h"

namespace System { class String; }
namespace UnityEngine::UI { class InputField; }

#define MKKOBMGEEEJ_LGPONCEHOPE_OFFSET UNITYSDK_OFFSET(0x14F6F310)
#define MKKOBMGEEEJ_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x14F6F230)
#define MKKOBMGEEEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14F6F2F0)

inline static constexpr unsigned int MKKOBMGEEEJ_TypeDefinitionIndex = 69191;

class MKKOBMGEEEJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKOBMGEEEJ__CTOR_OFFSET))(this);
	}

	::CFGELNODGHI PHPAFEBELHA(::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Char> DNDEDPBHDOD)
	{
		return ((::CFGELNODGHI(*)(::PVOID, ::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Char>))((::PBYTE)hIl2Cpp + MKKOBMGEEEJ_PHPAFEBELHA_OFFSET))(this, DNDEDPBHDOD);
	}

	static ::System::Char LGPONCEHOPE(::CFGELNODGHI FEJGHKDKIIL, ::UnityEngine::UI::InputField* OHLFNKKJNOI)
	{
		return ((::System::Char(*)(::CFGELNODGHI, ::UnityEngine::UI::InputField*))((::PBYTE)hIl2Cpp + MKKOBMGEEEJ_LGPONCEHOPE_OFFSET))(FEJGHKDKIIL, OHLFNKKJNOI);
	}
};
