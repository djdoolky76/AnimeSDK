#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GDFACCLFDIE.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define IPFNAHKLBPC_GJJJOPOBNDA_OFFSET UNITYSDK_OFFSET(0x19C1E0F0)
#define IPFNAHKLBPC_OJANMOFIPCL_OFFSET UNITYSDK_OFFSET(0x19C1E600)
#define IPFNAHKLBPC__CTOR_OFFSET UNITYSDK_OFFSET(0x19C1E0E0)

inline static constexpr unsigned int IPFNAHKLBPC_TypeDefinitionIndex = 46882;

class IPFNAHKLBPC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPFNAHKLBPC__CTOR_OFFSET))(this);
	}

	static ::System::Boolean GJJJOPOBNDA(::GDFACCLFDIE MPDAELEPMJG, ::UnityEngine::Vector3 GFDIGHKMMAC, ::UnityEngine::Vector3 BOJGNEJGPDC, ::UnityEngine::Vector3& CMOFAKGKOHH)
	{
		return ((::System::Boolean(*)(::GDFACCLFDIE, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + IPFNAHKLBPC_GJJJOPOBNDA_OFFSET))(MPDAELEPMJG, GFDIGHKMMAC, BOJGNEJGPDC, CMOFAKGKOHH);
	}

	static ::System::Boolean OJANMOFIPCL(::GDFACCLFDIE MPDAELEPMJG)
	{
		return ((::System::Boolean(*)(::GDFACCLFDIE))((::PBYTE)hIl2Cpp + IPFNAHKLBPC_OJANMOFIPCL_OFFSET))(MPDAELEPMJG);
	}
};
