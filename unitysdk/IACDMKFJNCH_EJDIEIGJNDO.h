#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BPOOINGDKOL;
class IACDMKFJNCH;
class MAKPIILJADI;
namespace System { class Action; }
template <typename T> class GNLPHIKEIML_1;

#define IACDMKFJNCH_EJDIEIGJNDO_FHBFODNLACH_OFFSET UNITYSDK_OFFSET(0x1C718B80)
#define IACDMKFJNCH_EJDIEIGJNDO_KPFKKLIMMMK_OFFSET UNITYSDK_OFFSET(0x1C719490)
#define IACDMKFJNCH_EJDIEIGJNDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C718B70)

inline static constexpr unsigned int IACDMKFJNCH_EJDIEIGJNDO_TypeDefinitionIndex = 52976;

class IACDMKFJNCH_EJDIEIGJNDO : public ::System::Object
{
public:
	::System::Action* DIMOLDPMDPH; // 0x10
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x18
	::MAKPIILJADI* HGCLDJPNMCI; // 0x20
	::System::Boolean MLBOAICKCPB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_EJDIEIGJNDO__CTOR_OFFSET))(this);
	}

	::System::Void FHBFODNLACH(::GNLPHIKEIML_1<::BPOOINGDKOL*>* LJMNGMOJOCL, ::System::Boolean GLCCJKGFMDI, ::System::Boolean HJLKGCFGBBM)
	{
		return ((::System::Void(*)(::PVOID, ::GNLPHIKEIML_1<::BPOOINGDKOL*>*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + IACDMKFJNCH_EJDIEIGJNDO_FHBFODNLACH_OFFSET))(this, LJMNGMOJOCL, GLCCJKGFMDI, HJLKGCFGBBM);
	}

	::System::Void KPFKKLIMMMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_EJDIEIGJNDO_KPFKKLIMMMK_OFFSET))(this);
	}
};
