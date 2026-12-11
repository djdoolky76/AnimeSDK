#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CompareUtil_CompareOperator.h"
#include "unitysdk/PVector3.h"
#include "unitysdk/miHoYo/HYG/UGC/DitherTrigger.h"

namespace System { class String; }
namespace UnityEngine { class Camera; }

#define F2DD9AABBA812DF5_A4FF444E0667202E_OFFSET UNITYSDK_OFFSET(0xCF0E770)
#define F2DD9AABBA812DF5_BE2EB1BDC60F5CA5_OFFSET UNITYSDK_OFFSET(0xCF0E730)
#define F2DD9AABBA812DF5_F0659333136D8B4F_OFFSET UNITYSDK_OFFSET(0xCF0E760)
#define F2DD9AABBA812DF5_F0C30DC77898A84A_OFFSET UNITYSDK_OFFSET(0xCF0ECE0)
#define F2DD9AABBA812DF5_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xCF0ED80)
#define F2DD9AABBA812DF5_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xCF0E830)
#define F2DD9AABBA812DF5_F76C93381B04EB35_OFFSET UNITYSDK_OFFSET(0xCF0EC20)
#define F2DD9AABBA812DF5__CTOR_OFFSET UNITYSDK_OFFSET(0xCF0E700)

inline static constexpr unsigned int F2DD9AABBA812DF5_TypeDefinitionIndex = 16785;

class F2DD9AABBA812DF5 : public ::miHoYo::HYG::UGC::DitherTrigger
{
public:
	::PVector3 B706FF0CE9CB4C46; // 0x28
	::CompareUtil_CompareOperator A7AA4F4370C559F7; // 0x34
	::System::Boolean B014D2A050192960; // 0x38
	::System::Byte _padding0[0x3];
	::System::Single F43E395E2B13454E; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2DD9AABBA812DF5__CTOR_OFFSET))(this);
	}

	::UnityEngine::Camera* BE2EB1BDC60F5CA5()
	{
		return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + F2DD9AABBA812DF5_BE2EB1BDC60F5CA5_OFFSET))(this);
	}

	::System::Void F0659333136D8B4F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2DD9AABBA812DF5_F0659333136D8B4F_OFFSET))(this);
	}

	::System::String* A4FF444E0667202E()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F2DD9AABBA812DF5_A4FF444E0667202E_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2DD9AABBA812DF5_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	::System::Void F76C93381B04EB35()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2DD9AABBA812DF5_F76C93381B04EB35_OFFSET))(this);
	}

	::System::Void F0C30DC77898A84A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2DD9AABBA812DF5_F0C30DC77898A84A_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2DD9AABBA812DF5_F0E5EC324C5583D4_OFFSET))(this);
	}
};
