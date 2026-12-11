#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A5D33371D3B2E44B;
class ADFE9DCD63F5C3F3_B136BF91D2A806AB;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture; }

#define ADFE9DCD63F5C3F3_A0C509444D86D076_OFFSET UNITYSDK_OFFSET(0xB48B8C0)
#define ADFE9DCD63F5C3F3_A74CE8C5499FA86D_OFFSET UNITYSDK_OFFSET(0xB48B200)
#define ADFE9DCD63F5C3F3_EAC884BBB1906C1C_OFFSET UNITYSDK_OFFSET(0xB48B060)
#define ADFE9DCD63F5C3F3_F3708DAC0B866F65_OFFSET UNITYSDK_OFFSET(0xB48B350)
#define ADFE9DCD63F5C3F3__CTOR_OFFSET UNITYSDK_OFFSET(0xB48B800)

inline static constexpr unsigned int ADFE9DCD63F5C3F3_TypeDefinitionIndex = 7524;

class ADFE9DCD63F5C3F3 : public ::System::Object
{
public:
	::A5D33371D3B2E44B* AAF3BCCA2E68C4FC; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* E298554FE3798EB9; // 0x18

	::System::Void _ctor(::A5D33371D3B2E44B* B785F9C989141342)
	{
		return ((::System::Void(*)(::PVOID, ::A5D33371D3B2E44B*))((::PBYTE)hIl2Cpp + ADFE9DCD63F5C3F3__CTOR_OFFSET))(this, B785F9C989141342);
	}

	::System::Void EAC884BBB1906C1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADFE9DCD63F5C3F3_EAC884BBB1906C1C_OFFSET))(this);
	}

	::System::Object* F3708DAC0B866F65(::System::String* F3750C4E81B54C2E, ::System::Action_1<::UnityEngine::Texture*>* E9D9847C62D99D1C, ::System::Action* EFD8455052ECA58F)
	{
		return ((::System::Object*(*)(::PVOID, ::System::String*, ::System::Action_1<::UnityEngine::Texture*>*, ::System::Action*))((::PBYTE)hIl2Cpp + ADFE9DCD63F5C3F3_F3708DAC0B866F65_OFFSET))(this, F3750C4E81B54C2E, E9D9847C62D99D1C, EFD8455052ECA58F);
	}

	static ::System::Void A74CE8C5499FA86D(::ADFE9DCD63F5C3F3_B136BF91D2A806AB* BFCCF207E9D678FD)
	{
		return ((::System::Void(*)(::ADFE9DCD63F5C3F3_B136BF91D2A806AB*))((::PBYTE)hIl2Cpp + ADFE9DCD63F5C3F3_A74CE8C5499FA86D_OFFSET))(BFCCF207E9D678FD);
	}

	::System::Void A0C509444D86D076(::System::Object* E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ADFE9DCD63F5C3F3_A0C509444D86D076_OFFSET))(this, E60C781D5FF2FD9B);
	}
};
