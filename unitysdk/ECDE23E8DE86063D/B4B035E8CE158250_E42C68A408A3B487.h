#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Cutscene/MdbPartCategory.h"

#define ECDE23E8DE86063D_B4B035E8CE158250_E42C68A408A3B487__CTOR_OFFSET UNITYSDK_OFFSET(0xCE6A520)

namespace ECDE23E8DE86063D
{
	inline static constexpr unsigned int B4B035E8CE158250_E42C68A408A3B487_TypeDefinitionIndex = 16516;

	class B4B035E8CE158250_E42C68A408A3B487 : public ::System::Object
	{
	public:
		::Il2CppArray<::miHoYo::HYG::Cutscene::MdbPartCategory>* EDFAC0C051F1EA74; // 0x10
		::System::Int32 BE994F1F98C982E4; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B4B035E8CE158250_E42C68A408A3B487__CTOR_OFFSET))(this);
		}
	};
}
