#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI;
class OEMNLMKFGMI;

#define OEMNLMKFGMI_MHGJCJIAFPA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D0E3D0)

inline static constexpr unsigned int OEMNLMKFGMI_MHGJCJIAFPA_TypeDefinitionIndex = 42482;

class OEMNLMKFGMI_MHGJCJIAFPA : public ::System::Object
{
public:
	::FLIAIFKGEGI* FNDJFGOGKAO; // 0x10
	::OEMNLMKFGMI* FNBOEMNMCMG; // 0x18
	::System::Int32 FAMBLECJGFL; // 0x20
	::System::Boolean HELDMPAAOKI; // 0x24
	::System::Byte _padding0[0x3];
	::System::Int32 GBIEFMPMCNN; // 0x28
	::System::Int32 HEOKCLCGIPB; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEMNLMKFGMI_MHGJCJIAFPA__CTOR_OFFSET))(this);
	}
};
