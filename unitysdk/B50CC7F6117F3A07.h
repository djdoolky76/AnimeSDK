#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E89E00E5BFA8DC5D.h"
#include "unitysdk/HYGProtoTool/Condition/ConditionFinishType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ConditionInfoType.h"

class B46F79FFC1484215;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class ConditionInfoBase; }

#define B50CC7F6117F3A07_A0593DD0A8D25A0A_OFFSET UNITYSDK_OFFSET(0xA008B30)
#define B50CC7F6117F3A07_AF3372991D90D9ED_OFFSET UNITYSDK_OFFSET(0xA008DE0)
#define B50CC7F6117F3A07_F04553578D6717FA_OFFSET UNITYSDK_OFFSET(0xA008FB0)
#define B50CC7F6117F3A07__CCTOR_OFFSET UNITYSDK_OFFSET(0xA008440)

inline static constexpr unsigned int B50CC7F6117F3A07_TypeDefinitionIndex = 23663;

class B50CC7F6117F3A07 : public ::System::Object
{
public:
	static ::Il2CppArray<::E89E00E5BFA8DC5D>** StaticGet_FBAA7471948208B1()
	{
		return (::Il2CppArray<::E89E00E5BFA8DC5D>**)Il2CppClass::FromTypeDefinitionIndex(B50CC7F6117F3A07_TypeDefinitionIndex)->GetStaticField(0x97A0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B50CC7F6117F3A07__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::ConditionInfoType, ::B46F79FFC1484215*>* A0593DD0A8D25A0A()
	{
		return ((::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::ConditionInfoType, ::B46F79FFC1484215*>*(*)())((::PBYTE)hIl2Cpp + B50CC7F6117F3A07_A0593DD0A8D25A0A_OFFSET))();
	}

	static ::System::Boolean AF3372991D90D9ED(::miHoYo::HYG::ConditionInfoType A67989379FA52422, ::HYGProtoTool::Condition::ConditionFinishType F6234536C21A6801)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::ConditionInfoType, ::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + B50CC7F6117F3A07_AF3372991D90D9ED_OFFSET))(A67989379FA52422, F6234536C21A6801);
	}

	static ::System::Boolean F04553578D6717FA(::HYGProtoTool::Condition::ConditionFinishType F6234536C21A6801, ::miHoYo::HYG::ConditionInfoType& A67989379FA52422, ::miHoYo::HYG::ConditionInfoBase*& B3024CD6CFE45067, ::System::String*& E785F345EFCA6335)
	{
		return ((::System::Boolean(*)(::HYGProtoTool::Condition::ConditionFinishType, ::miHoYo::HYG::ConditionInfoType&, ::miHoYo::HYG::ConditionInfoBase*&, ::System::String*&))((::PBYTE)hIl2Cpp + B50CC7F6117F3A07_F04553578D6717FA_OFFSET))(F6234536C21A6801, A67989379FA52422, B3024CD6CFE45067, E785F345EFCA6335);
	}
};
