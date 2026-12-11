#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }

#define CINEMACHINETOUCHINPUTMAPPER_GETINPUTAXIS_OFFSET UNITYSDK_OFFSET(0xD8859E0)
#define CINEMACHINETOUCHINPUTMAPPER_START_OFFSET UNITYSDK_OFFSET(0xD885940)
#define CINEMACHINETOUCHINPUTMAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0xD885B80)

inline static constexpr unsigned int CinemachineTouchInputMapper_TypeDefinitionIndex = 57083;

class CinemachineTouchInputMapper : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single TouchSensitivityX; // 0x20
	::System::Single TouchSensitivityY; // 0x24
	::System::String* TouchXInputMapTo; // 0x28
	::System::String* TouchYInputMapTo; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINETOUCHINPUTMAPPER__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINETOUCHINPUTMAPPER_START_OFFSET))(this);
	}

	::System::Single GetInputAxis(::System::String* E3BBE41C93822AD7)
	{
		return ((::System::Single(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CINEMACHINETOUCHINPUTMAPPER_GETINPUTAXIS_OFFSET))(this, E3BBE41C93822AD7);
	}
};
