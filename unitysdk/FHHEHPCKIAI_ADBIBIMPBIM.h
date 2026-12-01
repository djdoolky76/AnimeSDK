#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FHHEHPCKIAI_AIAKCGPLKAH;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FHHEHPCKIAI_ADBIBIMPBIM_NKHEGMMFLIN_OFFSET UNITYSDK_OFFSET(0x17B90DF0)
#define FHHEHPCKIAI_ADBIBIMPBIM__CTOR_OFFSET UNITYSDK_OFFSET(0x17B90DE0)

inline static constexpr unsigned int FHHEHPCKIAI_ADBIBIMPBIM_TypeDefinitionIndex = 95170;

class FHHEHPCKIAI_ADBIBIMPBIM : public ::System::Object
{
public:
	::FHHEHPCKIAI_AIAKCGPLKAH* FKJKLFMLNDC; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* FIIOJEDPGOB; // 0x18
	::System::Int32 BIOCAHKFBAA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_ADBIBIMPBIM__CTOR_OFFSET))(this);
	}

	::System::Void NKHEGMMFLIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_ADBIBIMPBIM_NKHEGMMFLIN_OFFSET))(this);
	}
};
