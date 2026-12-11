#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_DEBUGRESDOWNLOAD_E8C3E01DB56A9242_AFFC1CDA8AE5E751_OFFSET UNITYSDK_OFFSET(0xB045540)
#define MIHOYO_HYG_DEBUGRESDOWNLOAD_E8C3E01DB56A9242__CTOR_OFFSET UNITYSDK_OFFSET(0xB044F50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DebugResDownload_E8C3E01DB56A9242_TypeDefinitionIndex = 6003;

	class DebugResDownload_E8C3E01DB56A9242 : public ::System::Object
	{
	public:
		::System::Action_1<::Il2CppArray<::System::String*>*>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_E8C3E01DB56A9242__CTOR_OFFSET))(this);
		}

		::System::Void AFFC1CDA8AE5E751(::Il2CppArray<::System::String*>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_E8C3E01DB56A9242_AFFC1CDA8AE5E751_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
