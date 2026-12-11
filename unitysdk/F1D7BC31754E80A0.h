#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Sprite; }

#define F1D7BC31754E80A0_A72734B0EC4F4DE5_OFFSET UNITYSDK_OFFSET(0xC7F7DC0)
#define F1D7BC31754E80A0_B0372DF4BFB30922_OFFSET UNITYSDK_OFFSET(0xC7F8260)
#define F1D7BC31754E80A0_E1AE5499F652F7B6_OFFSET UNITYSDK_OFFSET(0xC7F84E0)
#define F1D7BC31754E80A0__CCTOR_OFFSET UNITYSDK_OFFSET(0xC7F7D40)

inline static constexpr unsigned int F1D7BC31754E80A0_TypeDefinitionIndex = 14365;

class F1D7BC31754E80A0 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>** StaticGet_FE0EDA7C741D9A93()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(F1D7BC31754E80A0_TypeDefinitionIndex)->GetStaticField(0xFAD8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F1D7BC31754E80A0__CCTOR_OFFSET))();
	}

	static ::UnityEngine::Sprite* A72734B0EC4F4DE5(::System::String* BC2772C6F4507DEE, ::System::UInt32& E60C781D5FF2FD9B)
	{
		return ((::UnityEngine::Sprite*(*)(::System::String*, ::System::UInt32&))((::PBYTE)hIl2Cpp + F1D7BC31754E80A0_A72734B0EC4F4DE5_OFFSET))(BC2772C6F4507DEE, E60C781D5FF2FD9B);
	}

	static ::System::Void B0372DF4BFB30922()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F1D7BC31754E80A0_B0372DF4BFB30922_OFFSET))();
	}

	static ::System::Void E1AE5499F652F7B6(::System::UInt32 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + F1D7BC31754E80A0_E1AE5499F652F7B6_OFFSET))(E60C781D5FF2FD9B);
	}
};
