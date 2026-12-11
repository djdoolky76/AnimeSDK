#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F14153724FBB4353;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BC5A0AE02C8DA75C_A61D25F5F28C9D93_EDD235BEE92BB0C3_OFFSET UNITYSDK_OFFSET(0x8753F10)
#define BC5A0AE02C8DA75C_A61D25F5F28C9D93__CTOR_OFFSET UNITYSDK_OFFSET(0x874C5F0)

inline static constexpr unsigned int BC5A0AE02C8DA75C_A61D25F5F28C9D93_TypeDefinitionIndex = 19179;

class BC5A0AE02C8DA75C_A61D25F5F28C9D93 : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>* F75356C7182F2670; // 0x10
	::System::String* ECFFAF0F621EF48D; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC5A0AE02C8DA75C_A61D25F5F28C9D93__CTOR_OFFSET))(this);
	}

	::System::Void EDD235BEE92BB0C3(::F14153724FBB4353* E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::F14153724FBB4353*))((::PBYTE)hIl2Cpp + BC5A0AE02C8DA75C_A61D25F5F28C9D93_EDD235BEE92BB0C3_OFFSET))(this, E60C781D5FF2FD9B);
	}
};
