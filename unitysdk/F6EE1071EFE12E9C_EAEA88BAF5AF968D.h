#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace HYGProtoTool { class ItemFilterList; }
namespace HYGProtoTool::Condition { class DetailCondition; }
namespace Proto { class Condition; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define F6EE1071EFE12E9C_EAEA88BAF5AF968D_F2F704B1745C9094_OFFSET UNITYSDK_OFFSET(0xD2E9D70)
#define F6EE1071EFE12E9C_EAEA88BAF5AF968D__CTOR_OFFSET UNITYSDK_OFFSET(0xD2E7A60)

inline static constexpr unsigned int F6EE1071EFE12E9C_EAEA88BAF5AF968D_TypeDefinitionIndex = 17984;

class F6EE1071EFE12E9C_EAEA88BAF5AF968D : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::HYGProtoTool::ItemFilterList*>* BB7DD80607153E52; // 0x10
	::System::Boolean EB83513C4C5EC645; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_EAEA88BAF5AF968D__CTOR_OFFSET))(this);
	}

	::System::Void F2F704B1745C9094(::HYGProtoTool::Condition::DetailCondition* A6621F4F7CDB2620, ::Proto::Condition* AFDB37871CED39E1)
	{
		return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::DetailCondition*, ::Proto::Condition*))((::PBYTE)hIl2Cpp + F6EE1071EFE12E9C_EAEA88BAF5AF968D_F2F704B1745C9094_OFFSET))(this, A6621F4F7CDB2620, AFDB37871CED39E1);
	}
};
