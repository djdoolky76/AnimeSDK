#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CRIWARE_CRIWAREPS5_SAFENATIVEMETHODS_CRIFSUNITY_SETUP_PS5_OFFSET UNITYSDK_OFFSET(0xD93FA40)

namespace CriWare
{
	inline static constexpr unsigned int CriWarePS5_SafeNativeMethods_TypeDefinitionIndex = 57484;

	class CriWarePS5_SafeNativeMethods : public ::System::Object
	{
	public:
		static ::System::Void criFsUnity_Setup_PS5(::System::Boolean B9235C899369E1D6)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + CRIWARE_CRIWAREPS5_SAFENATIVEMETHODS_CRIFSUNITY_SETUP_PS5_OFFSET))(B9235C899369E1D6);
		}
	};
}
