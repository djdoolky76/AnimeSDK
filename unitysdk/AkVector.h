#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define AKVECTOR_GET_X_OFFSET UNITYSDK_OFFSET(0x615B950)
#define AKVECTOR_GET_Y_OFFSET UNITYSDK_OFFSET(0x615B9E0)
#define AKVECTOR_GET_Z_OFFSET UNITYSDK_OFFSET(0x615B970)
#define AKVECTOR_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x615B9B0)
#define AKVECTOR_SET_X_OFFSET UNITYSDK_OFFSET(0x615B980)
#define AKVECTOR_SET_Y_OFFSET UNITYSDK_OFFSET(0x615B930)
#define AKVECTOR_SET_Z_OFFSET UNITYSDK_OFFSET(0x615B960)
#define AKVECTOR_ZERO_OFFSET UNITYSDK_OFFSET(0x615B940)
#define AKVECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x615B990)

inline static constexpr unsigned int AkVector_TypeDefinitionIndex = 55901;

class AkVector : public ::System::Object
{
public:
	::UnityEngine::Vector3 Vector; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKVECTOR__CTOR_OFFSET))(this);
	}

	::System::Void set_Y(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AKVECTOR_SET_Y_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void Zero()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKVECTOR_ZERO_OFFSET))(this);
	}

	::System::Single get_X()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AKVECTOR_GET_X_OFFSET))(this);
	}

	::System::Void set_Z(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AKVECTOR_SET_Z_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single get_Z()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AKVECTOR_GET_Z_OFFSET))(this);
	}

	::System::Void set_X(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AKVECTOR_SET_X_OFFSET))(this, E195662459BB85EA);
	}

	static ::UnityEngine::Vector3 op_Implicit(::AkVector* E4FABDE113F0F712)
	{
		return ((::UnityEngine::Vector3(*)(::AkVector*))((::PBYTE)hIl2Cpp + AKVECTOR_OP_IMPLICIT_OFFSET))(E4FABDE113F0F712);
	}

	::System::Single get_Y()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AKVECTOR_GET_Y_OFFSET))(this);
	}
};
