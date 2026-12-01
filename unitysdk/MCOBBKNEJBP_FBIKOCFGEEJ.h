#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IMIBNJPDHMI;
class LCPLAMCABAJ;
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MCOBBKNEJBP_FBIKOCFGEEJ_PMMCJKNIGDC_OFFSET UNITYSDK_OFFSET(0x1497A780)
#define MCOBBKNEJBP_FBIKOCFGEEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1497A770)

inline static constexpr unsigned int MCOBBKNEJBP_FBIKOCFGEEJ_TypeDefinitionIndex = 10929;

class MCOBBKNEJBP_FBIKOCFGEEJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LCPLAMCABAJ*>* KFELLIPPNIM; // 0x10
	::System::Collections::Generic::List_1<::System::Type*>* GBIEFMPMCNN; // 0x18
	::IMIBNJPDHMI* GLOKBHBFPLB; // 0x20
	::System::Int32 MGGHKAJDFAN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOBBKNEJBP_FBIKOCFGEEJ__CTOR_OFFSET))(this);
	}

	::System::Void PMMCJKNIGDC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOBBKNEJBP_FBIKOCFGEEJ_PMMCJKNIGDC_OFFSET))(this);
	}
};
