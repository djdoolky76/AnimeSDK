#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AMOMBBCEHAG.h"
#include "unitysdk/System/Object.h"

namespace SimpleJSON { class JSONNode; }

#define AFNFNEDFEHM_OGGEBCDEGJH_OFFSET UNITYSDK_OFFSET(0x13A81660)
#define AFNFNEDFEHM_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x13A817B0)
#define AFNFNEDFEHM_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x13A815C0)
#define AFNFNEDFEHM__CTOR_OFFSET UNITYSDK_OFFSET(0x13A81860)

inline static constexpr unsigned int AFNFNEDFEHM_TypeDefinitionIndex = 73906;

class AFNFNEDFEHM : public ::System::Object
{
public:
	::AMOMBBCEHAG OPIBLOCBDLJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNFNEDFEHM__CTOR_OFFSET))(this);
	}

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + AFNFNEDFEHM_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNFNEDFEHM_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean OGGEBCDEGJH(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + AFNFNEDFEHM_OGGEBCDEGJH_OFFSET))(this, HJONGEBNAHE);
	}
};
