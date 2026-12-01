#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JIILLHGMKEA;
namespace MoleMole { class UIUrbanMapPointWidgetContext; }
namespace System { class String; }

#define JIILLHGMKEA_KHPGOAKMEAO_AODCPNEJIID_OFFSET UNITYSDK_OFFSET(0x16B4F6A0)
#define JIILLHGMKEA_KHPGOAKMEAO_OMEBNCMJPCA_OFFSET UNITYSDK_OFFSET(0x16B4F760)
#define JIILLHGMKEA_KHPGOAKMEAO__CTOR_OFFSET UNITYSDK_OFFSET(0x16B4F690)

inline static constexpr unsigned int JIILLHGMKEA_KHPGOAKMEAO_TypeDefinitionIndex = 40505;

class JIILLHGMKEA_KHPGOAKMEAO : public ::System::Object
{
public:
	::JIILLHGMKEA* FNBOEMNMCMG; // 0x10
	::MoleMole::UIUrbanMapPointWidgetContext* KCNIJCAGMKM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIILLHGMKEA_KHPGOAKMEAO__CTOR_OFFSET))(this);
	}

	::System::String* AODCPNEJIID()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIILLHGMKEA_KHPGOAKMEAO_AODCPNEJIID_OFFSET))(this);
	}

	::System::Void OMEBNCMJPCA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIILLHGMKEA_KHPGOAKMEAO_OMEBNCMJPCA_OFFSET))(this);
	}
};
