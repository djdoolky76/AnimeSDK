#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHOPFJABFLL.h"
#include "unitysdk/PipelineCamera/FinalCameraData.h"
#include "unitysdk/System/Object.h"

class ANFFLLIFBKL;
class DFDHDLLMEMC;
namespace System { template <typename T> class Action_1; }

#define ANFFLLIFBKL_CIBAADAFKEK_KDKHBNHAEAH_OFFSET UNITYSDK_OFFSET(0x17DAC840)
#define ANFFLLIFBKL_CIBAADAFKEK__CTOR_OFFSET UNITYSDK_OFFSET(0x17DAC830)

inline static constexpr unsigned int ANFFLLIFBKL_CIBAADAFKEK_TypeDefinitionIndex = 87823;

class ANFFLLIFBKL_CIBAADAFKEK : public ::System::Object
{
public:
	::ANFFLLIFBKL* FNBOEMNMCMG; // 0x10
	::System::Action_1<::DFDHDLLMEMC*>* FBOBPCBMJCP; // 0x18
	::System::Int32 NAELNMJLFHE; // 0x20
	::PipelineCamera::FinalCameraData LPCGOFLANME; // 0x24
	::CHOPFJABFLL GCCAJHJKKJI; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_CIBAADAFKEK__CTOR_OFFSET))(this);
	}

	::System::Boolean KDKHBNHAEAH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_CIBAADAFKEK_KDKHBNHAEAH_OFFSET))(this);
	}
};
