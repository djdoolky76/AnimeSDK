#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ADJGACLJDMP;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ABPMHCFPICM_PFJOGAFIFID_FDNBFDCGCOB_OFFSET UNITYSDK_OFFSET(0x18D75A60)
#define ABPMHCFPICM_PFJOGAFIFID__CTOR_OFFSET UNITYSDK_OFFSET(0x18D75A50)

inline static constexpr unsigned int ABPMHCFPICM_PFJOGAFIFID_TypeDefinitionIndex = 48965;

class ABPMHCFPICM_PFJOGAFIFID : public ::System::Object
{
public:
	::System::Action_1<::ADJGACLJDMP*>* LACNGPIHBON; // 0x10
	::System::String* OPKGPNLMDOM; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::ADJGACLJDMP*>* JPPJDAPKDKK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABPMHCFPICM_PFJOGAFIFID__CTOR_OFFSET))(this);
	}

	::System::Void FDNBFDCGCOB(::ADJGACLJDMP* HNBEBLGHHBN)
	{
		return ((::System::Void(*)(::PVOID, ::ADJGACLJDMP*))((::PBYTE)hIl2Cpp + ABPMHCFPICM_PFJOGAFIFID_FDNBFDCGCOB_OFFSET))(this, HNBEBLGHHBN);
	}
};
