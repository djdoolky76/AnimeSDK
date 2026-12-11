#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_OPENAGEASSURANCEWEB_OFFSET UNITYSDK_OFFSET(0x13E6D8E0)
#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_SHOW_OFFSET UNITYSDK_OFFSET(0x13E6D570)

namespace MiHoYo::SDK::Win::OS
{
	inline static constexpr unsigned int AgeAssuranceFlow_TypeDefinitionIndex = 44060;

	class AgeAssuranceFlow : public ::System::Object
	{
	public:
		// static const ::System::String* MODULE; // 0x0

		static ::System::Action* Show(::System::String* A4B9D9E250027540, ::System::String* F001312809ED3B48, ::System::Action* E5021E9009598339)
		{
			return ((::System::Action*(*)(::System::String*, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_SHOW_OFFSET))(A4B9D9E250027540, F001312809ED3B48, E5021E9009598339);
		}

		static ::System::Void OpenAgeAssuranceWeb(::System::String* A4B9D9E250027540, ::System::String* F001312809ED3B48, ::System::Action_2<::System::Int32, ::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::Action_2<::System::Int32, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW_OPENAGEASSURANCEWEB_OFFSET))(A4B9D9E250027540, F001312809ED3B48, B3D271288425E9AB);
		}
	};
}
