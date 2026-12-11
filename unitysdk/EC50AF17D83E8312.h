#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EC50AF17D83E8312_A9B6E296D4509F68_OFFSET UNITYSDK_OFFSET(0x9C56CE0)
#define EC50AF17D83E8312_EF5B53153AF4A2D0_OFFSET UNITYSDK_OFFSET(0x9C562A0)

inline static constexpr unsigned int EC50AF17D83E8312_TypeDefinitionIndex = 22624;

class EC50AF17D83E8312 : public ::System::Object
{
public:
	static ::System::Void EF5B53153AF4A2D0(::System::Collections::Generic::IList_1<::UnityEngine::Vector3>* FC2750BC7860D7F5, ::System::Int32 E232FC5CE2DF1295, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* E85F03E480533AF4)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IList_1<::UnityEngine::Vector3>*, ::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + EC50AF17D83E8312_EF5B53153AF4A2D0_OFFSET))(FC2750BC7860D7F5, E232FC5CE2DF1295, E85F03E480533AF4);
	}

	static ::UnityEngine::Vector3 A9B6E296D4509F68(::UnityEngine::Vector3 E9FAFB340516CF72, ::UnityEngine::Vector3 F21A17B177942AF7, ::UnityEngine::Vector3 E61E9154D7DC1815, ::UnityEngine::Vector3 F0E177F4603B454D, ::System::Single E3528DD04464D710)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + EC50AF17D83E8312_A9B6E296D4509F68_OFFSET))(E9FAFB340516CF72, F21A17B177942AF7, E61E9154D7DC1815, F0E177F4603B454D, E3528DD04464D710);
	}
};
