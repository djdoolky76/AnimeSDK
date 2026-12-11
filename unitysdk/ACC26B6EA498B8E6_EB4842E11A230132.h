#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define ACC26B6EA498B8E6_EB4842E11A230132_B69E812511C60852_OFFSET UNITYSDK_OFFSET(0xA525CC0)
#define ACC26B6EA498B8E6_EB4842E11A230132_F27D8E1ABA6E5B04_OFFSET UNITYSDK_OFFSET(0xA525CE0)
#define ACC26B6EA498B8E6_EB4842E11A230132__CTOR_OFFSET UNITYSDK_OFFSET(0xA525CB0)

inline static constexpr unsigned int ACC26B6EA498B8E6_EB4842E11A230132_TypeDefinitionIndex = 25205;

class ACC26B6EA498B8E6_EB4842E11A230132 : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACC26B6EA498B8E6_EB4842E11A230132__CTOR_OFFSET))(this);
	}

	::System::Void B69E812511C60852()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACC26B6EA498B8E6_EB4842E11A230132_B69E812511C60852_OFFSET))(this);
	}

	::System::Void F27D8E1ABA6E5B04()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACC26B6EA498B8E6_EB4842E11A230132_F27D8E1ABA6E5B04_OFFSET))(this);
	}
};
