#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTimeOffset.h"

namespace System { class String; }

#define BEA26CFE9CA12DD4_A0C67503B1180CD1_OFFSET UNITYSDK_OFFSET(0x683B3C0)
#define BEA26CFE9CA12DD4_BC6EC9EB3A643620_OFFSET UNITYSDK_OFFSET(0x683B390)
#define BEA26CFE9CA12DD4_EA5790333E017D61_OFFSET UNITYSDK_OFFSET(0x683B480)
#define BEA26CFE9CA12DD4_F2D841B3CFD3E57C_OFFSET UNITYSDK_OFFSET(0x683B470)
#define BEA26CFE9CA12DD4_F82204B6028AD5A2_OFFSET UNITYSDK_OFFSET(0x683B4B0)
#define BEA26CFE9CA12DD4_F99D971A71DF2745_OFFSET UNITYSDK_OFFSET(0x683B3D0)
#define BEA26CFE9CA12DD4_FC5051DEA540A0E2_OFFSET UNITYSDK_OFFSET(0x683B360)
#define BEA26CFE9CA12DD4__CTOR_OFFSET UNITYSDK_OFFSET(0x683B460)

inline static constexpr unsigned int BEA26CFE9CA12DD4_TypeDefinitionIndex = 31674;

class BEA26CFE9CA12DD4 : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEA26CFE9CA12DD4__CTOR_OFFSET))(this);
	}

	::System::DateTimeOffset FC5051DEA540A0E2()
	{
		return ((::System::DateTimeOffset(*)(::PVOID))((::PBYTE)hIl2Cpp + BEA26CFE9CA12DD4_FC5051DEA540A0E2_OFFSET))(this);
	}

	::System::DateTimeOffset BC6EC9EB3A643620()
	{
		return ((::System::DateTimeOffset(*)(::PVOID))((::PBYTE)hIl2Cpp + BEA26CFE9CA12DD4_BC6EC9EB3A643620_OFFSET))(this);
	}

	::System::Boolean A0C67503B1180CD1()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEA26CFE9CA12DD4_A0C67503B1180CD1_OFFSET))(this);
	}

	::System::Single F99D971A71DF2745()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BEA26CFE9CA12DD4_F99D971A71DF2745_OFFSET))(this);
	}

	::System::UInt64 F2D841B3CFD3E57C()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + BEA26CFE9CA12DD4_F2D841B3CFD3E57C_OFFSET))(this);
	}

	::System::String* EA5790333E017D61()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEA26CFE9CA12DD4_EA5790333E017D61_OFFSET))(this);
	}

	::System::Boolean F82204B6028AD5A2()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEA26CFE9CA12DD4_F82204B6028AD5A2_OFFSET))(this);
	}
};
