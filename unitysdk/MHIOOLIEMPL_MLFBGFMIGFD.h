#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class DCJCNEAFMOK;
namespace System { class Action; }

#define MHIOOLIEMPL_MLFBGFMIGFD_JAEHCNJHBGD_OFFSET UNITYSDK_OFFSET(0x16324170)
#define MHIOOLIEMPL_MLFBGFMIGFD__CTOR_OFFSET UNITYSDK_OFFSET(0x16324160)

inline static constexpr unsigned int MHIOOLIEMPL_MLFBGFMIGFD_TypeDefinitionIndex = 76635;

class MHIOOLIEMPL_MLFBGFMIGFD : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::Foundation::AssetPath NKIOEOEEBLF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOOLIEMPL_MLFBGFMIGFD__CTOR_OFFSET))(this);
	}

	::System::Void JAEHCNJHBGD(::DCJCNEAFMOK* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::DCJCNEAFMOK*))((::PBYTE)hIl2Cpp + MHIOOLIEMPL_MLFBGFMIGFD_JAEHCNJHBGD_OFFSET))(this, HBJOMBHDEDL);
	}
};
