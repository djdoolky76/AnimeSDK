#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/LIGNAHLFADM_ABEFDGAMPLF.h"

namespace System { class String; }

#define LIGNAHLFADM_BMALIBEFNCN_OFFSET UNITYSDK_OFFSET(0x150E2F40)
#define LIGNAHLFADM_GFBIMOFNOJJ_OFFSET UNITYSDK_OFFSET(0x150E2E60)
#define LIGNAHLFADM_GJNHPACNBNG_OFFSET UNITYSDK_OFFSET(0x150E2EE0)
#define LIGNAHLFADM_MIIDAJMLCNN_OFFSET UNITYSDK_OFFSET(0x150E2EA0)

inline static constexpr unsigned int LIGNAHLFADM_TypeDefinitionIndex = 7970;

class LIGNAHLFADM : public ::System::Object
{
public:
	static ::System::Void GFBIMOFNOJJ()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIGNAHLFADM_GFBIMOFNOJJ_OFFSET))();
	}

	static ::System::Void MIIDAJMLCNN(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + LIGNAHLFADM_MIIDAJMLCNN_OFFSET))(NEMKIJAJPDC);
	}

	static ::LIGNAHLFADM_ABEFDGAMPLF GJNHPACNBNG()
	{
		return ((::LIGNAHLFADM_ABEFDGAMPLF(*)())((::PBYTE)hIl2Cpp + LIGNAHLFADM_GJNHPACNBNG_OFFSET))();
	}

	static ::LIGNAHLFADM_ABEFDGAMPLF BMALIBEFNCN()
	{
		return ((::LIGNAHLFADM_ABEFDGAMPLF(*)())((::PBYTE)hIl2Cpp + LIGNAHLFADM_BMALIBEFNCN_OFFSET))();
	}
};
