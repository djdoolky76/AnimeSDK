#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class FaceExpressionStaticConfig; }

#define A5535B1BD6E64BA1_E7693FED259C2328_OFFSET UNITYSDK_OFFSET(0xC346590)
#define A5535B1BD6E64BA1_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xC346330)
#define A5535B1BD6E64BA1_F417874670772CFC_OFFSET UNITYSDK_OFFSET(0xC3466C0)
#define A5535B1BD6E64BA1_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xC346290)
#define A5535B1BD6E64BA1__CTOR_OFFSET UNITYSDK_OFFSET(0xC346820)

inline static constexpr unsigned int A5535B1BD6E64BA1_TypeDefinitionIndex = 12348;

class A5535B1BD6E64BA1 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* ED95C890E3346F4C; // 0x0
	// static const ::System::String* BD602171FCC9D08C; // 0x0
	// static const ::System::String* A13970CA1DB0BF78; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::FaceExpressionStaticConfig*>* F3E3AB9581B22504; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5535B1BD6E64BA1__CTOR_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5535B1BD6E64BA1_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5535B1BD6E64BA1_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Boolean E7693FED259C2328(::System::String* E052F7DC4CE15E96, ::miHoYo::HYG::FaceExpressionStaticConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::FaceExpressionStaticConfig*&))((::PBYTE)hIl2Cpp + A5535B1BD6E64BA1_E7693FED259C2328_OFFSET))(this, E052F7DC4CE15E96, F060E33C3417F783);
	}

	static ::System::String* F417874670772CFC(::System::String* E052F7DC4CE15E96)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + A5535B1BD6E64BA1_F417874670772CFC_OFFSET))(E052F7DC4CE15E96);
	}
};
