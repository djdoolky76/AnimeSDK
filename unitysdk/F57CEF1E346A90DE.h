#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Cinemachine { class CinemachineTransposer; }
namespace Cinemachine { class CinemachineVirtualCameraBase; }

#define F57CEF1E346A90DE_F52F3F43C89A07BE_OFFSET UNITYSDK_OFFSET(0x9E27A50)

inline static constexpr unsigned int F57CEF1E346A90DE_TypeDefinitionIndex = 23080;

class F57CEF1E346A90DE : public ::System::Object
{
public:
	static ::System::Void F52F3F43C89A07BE(::Cinemachine::CinemachineVirtualCameraBase* A563857400C60671, ::Il2CppArray<::Cinemachine::CinemachineTransposer*>*& B9693319573FD7C9)
	{
		return ((::System::Void(*)(::Cinemachine::CinemachineVirtualCameraBase*, ::Il2CppArray<::Cinemachine::CinemachineTransposer*>*&))((::PBYTE)hIl2Cpp + F57CEF1E346A90DE_F52F3F43C89A07BE_OFFSET))(A563857400C60671, B9693319573FD7C9);
	}
};
