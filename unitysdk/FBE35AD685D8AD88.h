#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GoalData;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class Consideration; }
namespace miHoYo::HYG { class ConsiderationFromTemplate; }
namespace miHoYo::HYG { class ConsiderationTemplateConfig; }
namespace miHoYo::HYG::AI { class UtilityAIConfig; }
namespace miHoYo::HYG::DataSharing { class BbVarParams; }
namespace miHoYo::HYG::DataSharing { class BlackboardSelectKeyParameterSetting; }

#define FBE35AD685D8AD88_A1D5D2627D474850_OFFSET UNITYSDK_OFFSET(0xA6F0450)
#define FBE35AD685D8AD88_B5C409866F044FE6_OFFSET UNITYSDK_OFFSET(0xA6EFC00)
#define FBE35AD685D8AD88_B9E3C819B1F816D5_OFFSET UNITYSDK_OFFSET(0xA6F0F00)
#define FBE35AD685D8AD88_BF953635A10B0545_OFFSET UNITYSDK_OFFSET(0xA6F1330)
#define FBE35AD685D8AD88_E80917C3864FF3F8_OFFSET UNITYSDK_OFFSET(0xA6EFE90)
#define FBE35AD685D8AD88_F1F7081CFB7CA19D_OFFSET UNITYSDK_OFFSET(0xA6F0B80)
#define FBE35AD685D8AD88_FBE721C68BFDBDE2_OFFSET UNITYSDK_OFFSET(0xA6F0750)
#define FBE35AD685D8AD88_FC7D32002799C2EF_OFFSET UNITYSDK_OFFSET(0xA6F1050)

inline static constexpr unsigned int FBE35AD685D8AD88_TypeDefinitionIndex = 25767;

class FBE35AD685D8AD88 : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardSelectKeyParameterSetting*>* B5C409866F044FE6(::miHoYo::HYG::DataSharing::BbVarParams* FB7E3A88246FD4A5)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardSelectKeyParameterSetting*>*(*)(::miHoYo::HYG::DataSharing::BbVarParams*))((::PBYTE)hIl2Cpp + FBE35AD685D8AD88_B5C409866F044FE6_OFFSET))(FB7E3A88246FD4A5);
	}

	static ::System::Void E80917C3864FF3F8(::miHoYo::HYG::ConsiderationFromTemplate* FFAE7D4709AEA8FE, ::System::Collections::Generic::List_1<::miHoYo::HYG::Consideration*>* A096B8638B8E9B9C)
	{
		return ((::System::Void(*)(::miHoYo::HYG::ConsiderationFromTemplate*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Consideration*>*))((::PBYTE)hIl2Cpp + FBE35AD685D8AD88_E80917C3864FF3F8_OFFSET))(FFAE7D4709AEA8FE, A096B8638B8E9B9C);
	}

	static ::System::String* A1D5D2627D474850(::System::String* F0AEDE923F33A101)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + FBE35AD685D8AD88_A1D5D2627D474850_OFFSET))(F0AEDE923F33A101);
	}

	static ::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardSelectKeyParameterSetting*>* FBE721C68BFDBDE2(::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardSelectKeyParameterSetting*>* AEB579E5538ED8EB, ::miHoYo::HYG::DataSharing::BbVarParams* A2E6872D8C9BA9D2)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardSelectKeyParameterSetting*>*(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardSelectKeyParameterSetting*>*, ::miHoYo::HYG::DataSharing::BbVarParams*))((::PBYTE)hIl2Cpp + FBE35AD685D8AD88_FBE721C68BFDBDE2_OFFSET))(AEB579E5538ED8EB, A2E6872D8C9BA9D2);
	}

	static ::System::Void FC7D32002799C2EF(::GoalData* FC9FBDA2B64A092F)
	{
		return ((::System::Void(*)(::GoalData*))((::PBYTE)hIl2Cpp + FBE35AD685D8AD88_FC7D32002799C2EF_OFFSET))(FC9FBDA2B64A092F);
	}

	static ::System::Void F1F7081CFB7CA19D(::miHoYo::HYG::ConsiderationTemplateConfig* A9FF222B598023D1, ::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardSelectKeyParameterSetting*>* E66947B6184326A2, ::System::String* FC215A8F4C27913E)
	{
		return ((::System::Void(*)(::miHoYo::HYG::ConsiderationTemplateConfig*, ::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardSelectKeyParameterSetting*>*, ::System::String*))((::PBYTE)hIl2Cpp + FBE35AD685D8AD88_F1F7081CFB7CA19D_OFFSET))(A9FF222B598023D1, E66947B6184326A2, FC215A8F4C27913E);
	}

	static ::miHoYo::HYG::DataSharing::BlackboardSelectKeyParameterSetting* B9E3C819B1F816D5(::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardSelectKeyParameterSetting*>* E35136D3F9C59332, ::System::String* ADE16ED606CE9924)
	{
		return ((::miHoYo::HYG::DataSharing::BlackboardSelectKeyParameterSetting*(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardSelectKeyParameterSetting*>*, ::System::String*))((::PBYTE)hIl2Cpp + FBE35AD685D8AD88_B9E3C819B1F816D5_OFFSET))(E35136D3F9C59332, ADE16ED606CE9924);
	}

	static ::System::Void BF953635A10B0545(::miHoYo::HYG::AI::UtilityAIConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::miHoYo::HYG::AI::UtilityAIConfig*))((::PBYTE)hIl2Cpp + FBE35AD685D8AD88_BF953635A10B0545_OFFSET))(F060E33C3417F783);
	}
};
