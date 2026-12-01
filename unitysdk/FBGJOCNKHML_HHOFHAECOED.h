#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Keyframe.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define FBGJOCNKHML_HHOFHAECOED_DAJFAEHJPIA_OFFSET UNITYSDK_OFFSET(0x15716930)
#define FBGJOCNKHML_HHOFHAECOED_JFOFHAFLPMJ_OFFSET UNITYSDK_OFFSET(0x15716FB0)
#define FBGJOCNKHML_HHOFHAECOED_JKDAIIBIFCE_OFFSET UNITYSDK_OFFSET(0x15717270)
#define FBGJOCNKHML_HHOFHAECOED__CTOR_OFFSET UNITYSDK_OFFSET(0x15716920)

inline static constexpr unsigned int FBGJOCNKHML_HHOFHAECOED_TypeDefinitionIndex = 55706;

class FBGJOCNKHML_HHOFHAECOED : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Keyframe>* BGPLIPAFOHJ; // 0x10
	::System::Single PLBGBDFMCMN; // 0x18
	::System::Single LMBGBCAMLDH; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBGJOCNKHML_HHOFHAECOED__CTOR_OFFSET))(this);
	}

	::System::Boolean DAJFAEHJPIA(::UnityEngine::Keyframe CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Keyframe))((::PBYTE)hIl2Cpp + FBGJOCNKHML_HHOFHAECOED_DAJFAEHJPIA_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Boolean JFOFHAFLPMJ(::UnityEngine::Keyframe CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Keyframe))((::PBYTE)hIl2Cpp + FBGJOCNKHML_HHOFHAECOED_JFOFHAFLPMJ_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Void JKDAIIBIFCE(::UnityEngine::Keyframe CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe))((::PBYTE)hIl2Cpp + FBGJOCNKHML_HHOFHAECOED_JKDAIIBIFCE_OFFSET))(this, CLNKAKKJGIA);
	}
};
