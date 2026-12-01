#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EFJBNKAENCI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BABDEF0)

inline static constexpr unsigned int EFJBNKAENCI_TypeDefinitionIndex = 87156;

class EFJBNKAENCI : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::AssetPath>** StaticGet_FEPGOCJANDL()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(EFJBNKAENCI_TypeDefinitionIndex)->GetStaticField(0x3A360);
	}
	// static const ::System::Int32 BHKBIAEGFBC = 0x6; // 0x0
	// static const ::System::Int32 IFMGPJLNIBL = 0x6ACFC11; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EFJBNKAENCI__CCTOR_OFFSET))();
	}
};
