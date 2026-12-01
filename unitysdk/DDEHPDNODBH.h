#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLGOLMJGNFL.h"
#include "unitysdk/System/Object.h"

namespace System { class Random; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DDEHPDNODBH_KECHPGCGOOD_OFFSET UNITYSDK_OFFSET(0x1AE5C310)
#define DDEHPDNODBH__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE5C250)

inline static constexpr unsigned int DDEHPDNODBH_TypeDefinitionIndex = 63399;

class DDEHPDNODBH : public ::System::Object
{
public:
	::System::Random* JFBGBNNNCML; // 0x10
	::System::Collections::Generic::List_1<::GLGOLMJGNFL>* PLKBAMIEJBL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDEHPDNODBH__CTOR_OFFSET))(this);
	}

	::GLGOLMJGNFL KECHPGCGOOD()
	{
		return ((::GLGOLMJGNFL(*)(::PVOID))((::PBYTE)hIl2Cpp + DDEHPDNODBH_KECHPGCGOOD_OFFSET))(this);
	}
};
