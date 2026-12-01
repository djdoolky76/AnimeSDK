#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLIHOEHICEJ;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NLIHOEHICEJ_EDDEIOGLKJO_AKGKANAGNAP_OFFSET UNITYSDK_OFFSET(0x1358DA90)
#define NLIHOEHICEJ_EDDEIOGLKJO_JJENOJJIAEA_OFFSET UNITYSDK_OFFSET(0x1358DAC0)
#define NLIHOEHICEJ_EDDEIOGLKJO__CTOR_OFFSET UNITYSDK_OFFSET(0x1358DA80)

inline static constexpr unsigned int NLIHOEHICEJ_EDDEIOGLKJO_TypeDefinitionIndex = 39411;

class NLIHOEHICEJ_EDDEIOGLKJO : public ::System::Object
{
public:
	::System::Action* DEKKBICNMBA; // 0x10
	::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* DPEHDPLFMGP; // 0x18
	::NLIHOEHICEJ* FNBOEMNMCMG; // 0x20
	::System::Int32 BIOCAHKFBAA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_EDDEIOGLKJO__CTOR_OFFSET))(this);
	}

	::System::Void AKGKANAGNAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_EDDEIOGLKJO_AKGKANAGNAP_OFFSET))(this);
	}

	::System::Void JJENOJJIAEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_EDDEIOGLKJO_JJENOJJIAEA_OFFSET))(this);
	}
};
