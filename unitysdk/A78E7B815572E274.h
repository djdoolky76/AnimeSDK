#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Cinemachine { class NoiseSettings; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define A78E7B815572E274_AA304AFEBBA75339_OFFSET UNITYSDK_OFFSET(0x89B5BF0)
#define A78E7B815572E274_BA041B79FC042123_OFFSET UNITYSDK_OFFSET(0x89B5AA0)
#define A78E7B815572E274__CCTOR_OFFSET UNITYSDK_OFFSET(0x89B5E60)

inline static constexpr unsigned int A78E7B815572E274_TypeDefinitionIndex = 20032;

class A78E7B815572E274 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::Cinemachine::NoiseSettings*>** StaticGet_F336FB637EB8D1C6()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::Cinemachine::NoiseSettings*>**)Il2CppClass::FromTypeDefinitionIndex(A78E7B815572E274_TypeDefinitionIndex)->GetStaticField(0x6DD8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A78E7B815572E274__CCTOR_OFFSET))();
	}

	static ::System::Void BA041B79FC042123()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A78E7B815572E274_BA041B79FC042123_OFFSET))();
	}

	static ::Cinemachine::NoiseSettings* AA304AFEBBA75339(::System::String* EB1CAD22A29DFFD8)
	{
		return ((::Cinemachine::NoiseSettings*(*)(::System::String*))((::PBYTE)hIl2Cpp + A78E7B815572E274_AA304AFEBBA75339_OFFSET))(EB1CAD22A29DFFD8);
	}
};
