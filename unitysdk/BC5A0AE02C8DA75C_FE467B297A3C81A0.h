#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F14153724FBB4353;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BC5A0AE02C8DA75C_FE467B297A3C81A0_BA3A9B474C36A1FA_OFFSET UNITYSDK_OFFSET(0x8753E90)
#define BC5A0AE02C8DA75C_FE467B297A3C81A0__CTOR_OFFSET UNITYSDK_OFFSET(0x8751CA0)

inline static constexpr unsigned int BC5A0AE02C8DA75C_FE467B297A3C81A0_TypeDefinitionIndex = 19178;

class BC5A0AE02C8DA75C_FE467B297A3C81A0 : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* EA50F60FF5FAC5B0; // 0x10
	::System::Int32 EC10B197FC35F9BB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC5A0AE02C8DA75C_FE467B297A3C81A0__CTOR_OFFSET))(this);
	}

	::System::Void BA3A9B474C36A1FA(::F14153724FBB4353* E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::F14153724FBB4353*))((::PBYTE)hIl2Cpp + BC5A0AE02C8DA75C_FE467B297A3C81A0_BA3A9B474C36A1FA_OFFSET))(this, E60C781D5FF2FD9B);
	}
};
