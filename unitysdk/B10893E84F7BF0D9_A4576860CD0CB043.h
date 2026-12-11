#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

class B10893E84F7BF0D9;
namespace Cinemachine { class ICinemachineCamera; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Texture2D; }

#define B10893E84F7BF0D9_A4576860CD0CB043_A037E0B1D3966F6A_OFFSET UNITYSDK_OFFSET(0xAB18C10)
#define B10893E84F7BF0D9_A4576860CD0CB043_F0D0A6F75F290FBE_OFFSET UNITYSDK_OFFSET(0xAB189E0)
#define B10893E84F7BF0D9_A4576860CD0CB043__CTOR_OFFSET UNITYSDK_OFFSET(0xAB126B0)

inline static constexpr unsigned int B10893E84F7BF0D9_A4576860CD0CB043_TypeDefinitionIndex = 4121;

class B10893E84F7BF0D9_A4576860CD0CB043 : public ::System::Object
{
public:
	::Cinemachine::ICinemachineCamera* A94B2F7154C9B61A; // 0x10
	::System::String* A545D80FE659219B; // 0x18
	::UnityEngine::Camera* BC95B06244DB0A48; // 0x20
	::System::String* F70FDBCF6787E861; // 0x28
	::System::Action_1<::UnityEngine::Texture2D*>* FAFC3BDBE8F7FC79; // 0x30
	::B10893E84F7BF0D9* BC616BB28EA26010; // 0x38
	::UnityEngine::Quaternion AFBD45A0C87E94F4; // 0x40
	::System::Boolean EB67133727E471C7; // 0x50
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 B54D7DB237DC4F5F; // 0x54
	::UnityEngine::Vector2Int F264046D71218D25; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B10893E84F7BF0D9_A4576860CD0CB043__CTOR_OFFSET))(this);
	}

	::System::Void F0D0A6F75F290FBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B10893E84F7BF0D9_A4576860CD0CB043_F0D0A6F75F290FBE_OFFSET))(this);
	}

	::System::Void A037E0B1D3966F6A(::UnityEngine::Texture2D* B8D498C47B287F78)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + B10893E84F7BF0D9_A4576860CD0CB043_A037E0B1D3966F6A_OFFSET))(this, B8D498C47B287F78);
	}
};
