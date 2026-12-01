#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BMCDBMGFCFA_DEGPNJLGDGD;
namespace System { class String; }

#define BMCDBMGFCFA_CPPNJAHGECI_ILKCFEAMAOJ_OFFSET UNITYSDK_OFFSET(0x1747ACF0)
#define BMCDBMGFCFA_CPPNJAHGECI_MNJMJPNGIBE_OFFSET UNITYSDK_OFFSET(0x1747AE00)
#define BMCDBMGFCFA_CPPNJAHGECI__CTOR_OFFSET UNITYSDK_OFFSET(0x1747ACE0)

inline static constexpr unsigned int BMCDBMGFCFA_CPPNJAHGECI_TypeDefinitionIndex = 72939;

class BMCDBMGFCFA_CPPNJAHGECI : public ::System::Object
{
public:
	::BMCDBMGFCFA_DEGPNJLGDGD* FKJKLFMLNDC; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMCDBMGFCFA_CPPNJAHGECI__CTOR_OFFSET))(this);
	}

	::System::String* ILKCFEAMAOJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMCDBMGFCFA_CPPNJAHGECI_ILKCFEAMAOJ_OFFSET))(this);
	}

	::System::String* MNJMJPNGIBE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMCDBMGFCFA_CPPNJAHGECI_MNJMJPNGIBE_OFFSET))(this);
	}
};
