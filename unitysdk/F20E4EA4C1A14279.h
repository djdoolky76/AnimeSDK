#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo { class CloudGameGraphicsSetting; }

#define F20E4EA4C1A14279_AFA26422C5B7085E_OFFSET UNITYSDK_OFFSET(0xAAF6D60)
#define F20E4EA4C1A14279_AFDE0785A64C904C_OFFSET UNITYSDK_OFFSET(0xAAF6B20)

inline static constexpr unsigned int F20E4EA4C1A14279_TypeDefinitionIndex = 4074;

class F20E4EA4C1A14279 : public ::System::Object
{
public:
	static ::miHoYo::CloudGameGraphicsSetting* AFDE0785A64C904C(::System::String* B441572D79FB99B1)
	{
		return ((::miHoYo::CloudGameGraphicsSetting*(*)(::System::String*))((::PBYTE)hIl2Cpp + F20E4EA4C1A14279_AFDE0785A64C904C_OFFSET))(B441572D79FB99B1);
	}

	static ::System::Void AFA26422C5B7085E()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F20E4EA4C1A14279_AFA26422C5B7085E_OFFSET))();
	}
};
