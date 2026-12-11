#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class E118A438A0F54DB3;

#define E118A438A0F54DB3_F1890C0E8CD0D20C_EB5749B78CB7DF8F_OFFSET UNITYSDK_OFFSET(0x8D368F0)
#define E118A438A0F54DB3_F1890C0E8CD0D20C__CTOR_OFFSET UNITYSDK_OFFSET(0x8D36570)

inline static constexpr unsigned int E118A438A0F54DB3_F1890C0E8CD0D20C_TypeDefinitionIndex = 21075;

class E118A438A0F54DB3_F1890C0E8CD0D20C : public ::System::Object
{
public:
	::E118A438A0F54DB3* BC616BB28EA26010; // 0x10
	::UnityEngine::Quaternion F4C7D247EFCF8BA4; // 0x18
	::UnityEngine::Vector3 AF78CCBDE604A425; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E118A438A0F54DB3_F1890C0E8CD0D20C__CTOR_OFFSET))(this);
	}

	::System::Void EB5749B78CB7DF8F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E118A438A0F54DB3_F1890C0E8CD0D20C_EB5749B78CB7DF8F_OFFSET))(this);
	}
};
