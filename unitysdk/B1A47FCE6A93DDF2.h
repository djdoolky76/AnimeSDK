#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AnchorType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T> class Action_1; }

#define B1A47FCE6A93DDF2_AC6F817A1447E634_OFFSET UNITYSDK_OFFSET(0xCA9BA00)
#define B1A47FCE6A93DDF2_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0xCA9B9D0)
#define B1A47FCE6A93DDF2_BF34B7B8817D4AA2_OFFSET UNITYSDK_OFFSET(0xCA9B870)
#define B1A47FCE6A93DDF2_EB66DCB71D8B799F_OFFSET UNITYSDK_OFFSET(0xCA9B860)
#define B1A47FCE6A93DDF2_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xCA9BAF0)
#define B1A47FCE6A93DDF2_F93A652DB2833EC8_OFFSET UNITYSDK_OFFSET(0xCA9BBD0)
#define B1A47FCE6A93DDF2__CTOR_OFFSET UNITYSDK_OFFSET(0xCA9B940)

inline static constexpr unsigned int B1A47FCE6A93DDF2_TypeDefinitionIndex = 1596;

class B1A47FCE6A93DDF2 : public ::System::Object
{
public:
	::System::Action_1<::System::Object*>* A469CBA464EF5522; // 0x10
	::System::Boolean BF11069B2BF2D303; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1A47FCE6A93DDF2__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::AnchorType EB66DCB71D8B799F()
	{
		return ((::miHoYo::HYG::AnchorType(*)(::PVOID))((::PBYTE)hIl2Cpp + B1A47FCE6A93DDF2_EB66DCB71D8B799F_OFFSET))(this);
	}

	::System::Void BF34B7B8817D4AA2(::System::Object* FFBE49A82BA1ACC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + B1A47FCE6A93DDF2_BF34B7B8817D4AA2_OFFSET))(this, FFBE49A82BA1ACC4);
	}

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B1A47FCE6A93DDF2_ADED86E8121898D5_OFFSET))(this);
	}

	::UnityEngine::Vector3 AC6F817A1447E634()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + B1A47FCE6A93DDF2_AC6F817A1447E634_OFFSET))(this);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1A47FCE6A93DDF2_F1B304E66804104C_OFFSET))(this);
	}

	::System::Int32 F93A652DB2833EC8()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B1A47FCE6A93DDF2_F93A652DB2833EC8_OFFSET))(this);
	}
};
