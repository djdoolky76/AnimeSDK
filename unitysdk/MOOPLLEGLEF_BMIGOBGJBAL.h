#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MOOPLLEGLEF;
template <typename T> class GNLPHIKEIML_1;

#define MOOPLLEGLEF_BMIGOBGJBAL_BOGEDEGMCBD_OFFSET UNITYSDK_OFFSET(0x15D76AB0)
#define MOOPLLEGLEF_BMIGOBGJBAL_OACLJCJLHLB_OFFSET UNITYSDK_OFFSET(0x15D76810)
#define MOOPLLEGLEF_BMIGOBGJBAL__CTOR_OFFSET UNITYSDK_OFFSET(0x15D76800)

inline static constexpr unsigned int MOOPLLEGLEF_BMIGOBGJBAL_TypeDefinitionIndex = 68825;

class MOOPLLEGLEF_BMIGOBGJBAL : public ::System::Object
{
public:
	::MOOPLLEGLEF* FNBOEMNMCMG; // 0x10
	::GNLPHIKEIML_1<::System::UInt32>* MGKEKOEDIGN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOOPLLEGLEF_BMIGOBGJBAL__CTOR_OFFSET))(this);
	}

	::System::Void OACLJCJLHLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOOPLLEGLEF_BMIGOBGJBAL_OACLJCJLHLB_OFFSET))(this);
	}

	::System::Void BOGEDEGMCBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOOPLLEGLEF_BMIGOBGJBAL_BOGEDEGMCBD_OFFSET))(this);
	}
};
