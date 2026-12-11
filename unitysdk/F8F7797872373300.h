#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDC8B2CB18E11018.h"

namespace System { class Type; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define F8F7797872373300_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0x8E6F210)
#define F8F7797872373300__CTOR_OFFSET UNITYSDK_OFFSET(0x8E6F220)

inline static constexpr unsigned int F8F7797872373300_TypeDefinitionIndex = 21584;

class F8F7797872373300 : public ::FDC8B2CB18E11018
{
public:
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* FB8DE5CB89BC8E69; // 0x18
	::System::UInt64 E87A1145560CBD67; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8F7797872373300__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + F8F7797872373300_ED3199A04D460530_OFFSET))(this);
	}
};
