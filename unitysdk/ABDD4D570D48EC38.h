#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameSceneData.h"

class E44271B4D77D0250;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ABDD4D570D48EC38_A2A07009606FEC3C_OFFSET UNITYSDK_OFFSET(0x8E886E0)
#define ABDD4D570D48EC38_E4389C1B3053126D_OFFSET UNITYSDK_OFFSET(0x8E88340)
#define ABDD4D570D48EC38_EE93A3D710C54962_OFFSET UNITYSDK_OFFSET(0x8E88360)
#define ABDD4D570D48EC38__CTOR_OFFSET UNITYSDK_OFFSET(0x8E88630)

inline static constexpr unsigned int ABDD4D570D48EC38_TypeDefinitionIndex = 21637;

class ABDD4D570D48EC38 : public ::miHoYo::HYG::GameSceneData
{
public:
	::System::Collections::Generic::List_1<::E44271B4D77D0250*>* B2D2ED6E909021AD; // 0x18
	::System::Collections::Generic::HashSet_1<::E44271B4D77D0250*>* AE7693B59865FB79; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDD4D570D48EC38__CTOR_OFFSET))(this);
	}

	::System::Int32 E4389C1B3053126D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDD4D570D48EC38_E4389C1B3053126D_OFFSET))(this);
	}

	::System::Void EE93A3D710C54962()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDD4D570D48EC38_EE93A3D710C54962_OFFSET))(this);
	}

	::System::Void A2A07009606FEC3C(::E44271B4D77D0250* FC109E6EB61D841E)
	{
		return ((::System::Void(*)(::PVOID, ::E44271B4D77D0250*))((::PBYTE)hIl2Cpp + ABDD4D570D48EC38_A2A07009606FEC3C_OFFSET))(this, FC109E6EB61D841E);
	}
};
