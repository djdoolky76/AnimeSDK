#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }

#define PHNKOCGPJPJ_IPEAINPBMLO_PMCLBNGHLPN_OFFSET UNITYSDK_OFFSET(0x195A2110)
#define PHNKOCGPJPJ_IPEAINPBMLO__CTOR_OFFSET UNITYSDK_OFFSET(0x195A2100)

inline static constexpr unsigned int PHNKOCGPJPJ_IPEAINPBMLO_TypeDefinitionIndex = 86728;

class PHNKOCGPJPJ_IPEAINPBMLO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Collider*>* IAALLJCPIGN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHNKOCGPJPJ_IPEAINPBMLO__CTOR_OFFSET))(this);
	}

	::System::Boolean PMCLBNGHLPN(::UnityEngine::Collider* ECPAKIFJBGP)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + PHNKOCGPJPJ_IPEAINPBMLO_PMCLBNGHLPN_OFFSET))(this, ECPAKIFJBGP);
	}
};
