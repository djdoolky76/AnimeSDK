#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFJCCMILGPO;
class EHKAKHCIPKA;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MDBFNGNGMOJ_JIOHKIHEBHL_OFFSET UNITYSDK_OFFSET(0x1D359D20)
#define MDBFNGNGMOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D359C60)

inline static constexpr unsigned int MDBFNGNGMOJ_TypeDefinitionIndex = 61743;

class MDBFNGNGMOJ : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* KKKOIMLFMAC; // 0x10
	::DFJCCMILGPO* OHDIKOGDIDM; // 0x18

	::System::Void _ctor(::DFJCCMILGPO* OHDIKOGDIDM)
	{
		return ((::System::Void(*)(::PVOID, ::DFJCCMILGPO*))((::PBYTE)hIl2Cpp + MDBFNGNGMOJ__CTOR_OFFSET))(this, OHDIKOGDIDM);
	}

	::System::Void JIOHKIHEBHL(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + MDBFNGNGMOJ_JIOHKIHEBHL_OFFSET))(this, FPDFGFEMICH);
	}
};
