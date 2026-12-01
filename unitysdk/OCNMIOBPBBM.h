#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;
class HFIOJLANJCB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OCNMIOBPBBM_CHCOJHCDLEO_OFFSET UNITYSDK_OFFSET(0x14138780)
#define OCNMIOBPBBM_CODPKKBEKBN_OFFSET UNITYSDK_OFFSET(0x141385F0)
#define OCNMIOBPBBM_DIIJMHJDBHL_OFFSET UNITYSDK_OFFSET(0x14138770)
#define OCNMIOBPBBM_FAIAJOCABJN_OFFSET UNITYSDK_OFFSET(0x14137F90)
#define OCNMIOBPBBM_JCEGCMGFGHA_OFFSET UNITYSDK_OFFSET(0x141385A0)
#define OCNMIOBPBBM__CTOR_OFFSET UNITYSDK_OFFSET(0x14137F00)

inline static constexpr unsigned int OCNMIOBPBBM_TypeDefinitionIndex = 55252;

class OCNMIOBPBBM : public ::System::Object
{
public:
	::HFIOJLANJCB* IMANJFHGJLL; // 0x10
	::System::String* IINGKMLPOON; // 0x18
	::EHKAKHCIPKA* _BDOPDNMPFJL_k__BackingField; // 0x20
	::System::Collections::Generic::List_1<::HFIOJLANJCB*>* OFJBHINEPPP; // 0x28
	::System::Int32 FNNMGJDDCJK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNMIOBPBBM__CTOR_OFFSET))(this);
	}

	::System::Void JCEGCMGFGHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNMIOBPBBM_JCEGCMGFGHA_OFFSET))(this);
	}

	::EHKAKHCIPKA* DIIJMHJDBHL()
	{
		return ((::EHKAKHCIPKA*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNMIOBPBBM_DIIJMHJDBHL_OFFSET))(this);
	}

	::System::Void CHCOJHCDLEO(::EHKAKHCIPKA* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + OCNMIOBPBBM_CHCOJHCDLEO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FAIAJOCABJN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNMIOBPBBM_FAIAJOCABJN_OFFSET))(this);
	}

	::EHKAKHCIPKA* CODPKKBEKBN()
	{
		return ((::EHKAKHCIPKA*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNMIOBPBBM_CODPKKBEKBN_OFFSET))(this);
	}
};
