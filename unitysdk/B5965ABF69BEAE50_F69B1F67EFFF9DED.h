#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F205E1D8E22DFDE7.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define B5965ABF69BEAE50_F69B1F67EFFF9DED__CTOR_OFFSET UNITYSDK_OFFSET(0x9BFA390)

inline static constexpr unsigned int B5965ABF69BEAE50_F69B1F67EFFF9DED_TypeDefinitionIndex = 22431;

class B5965ABF69BEAE50_F69B1F67EFFF9DED : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* FB850805A43FD1AE; // 0x10
	::F205E1D8E22DFDE7 E95B703FB6C477F8; // 0x18

	::System::Void _ctor(::F205E1D8E22DFDE7 FD7B90E97A71EE26)
	{
		return ((::System::Void(*)(::PVOID, ::F205E1D8E22DFDE7))((::PBYTE)hIl2Cpp + B5965ABF69BEAE50_F69B1F67EFFF9DED__CTOR_OFFSET))(this, FD7B90E97A71EE26);
	}
};
