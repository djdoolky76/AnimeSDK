#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FEFBGDKAOMI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LKNPFADAHOE_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x183D7920)
#define LKNPFADAHOE__CTOR_OFFSET UNITYSDK_OFFSET(0x183D78A0)

inline static constexpr unsigned int LKNPFADAHOE_TypeDefinitionIndex = 54771;

class LKNPFADAHOE : public ::System::Object
{
public:
	::FEFBGDKAOMI* IPLEBCPFJMD; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* JIBNOHPPECB; // 0x18
	::System::Single NMLDIKJOEPH; // 0x20
	::System::Boolean MELEPMNLBPA; // 0x24
	::System::Boolean BJDGKLHBNGL; // 0x25
	::System::Byte _padding0[0x2];
	::System::Int32 OPJAGOPDIGN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKNPFADAHOE__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKNPFADAHOE_OCBKAGJIFII_OFFSET))(this);
	}
};
