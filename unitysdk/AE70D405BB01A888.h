#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/WorldIncidentParameterKeyPair.h"

namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Proto { class WorldIncidentParam; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AE70D405BB01A888_A89000C1EF26A28E_OFFSET UNITYSDK_OFFSET(0xA53C160)
#define AE70D405BB01A888_AAECCBA2E5739A5D_1_OFFSET UNITYSDK_OFFSET(0xA53C690)
#define AE70D405BB01A888_AAECCBA2E5739A5D_OFFSET UNITYSDK_OFFSET(0xA53C520)
#define AE70D405BB01A888_B765926A8B4A8FA8_OFFSET UNITYSDK_OFFSET(0xA53C910)
#define AE70D405BB01A888_FF2B22A32734DECD_1_OFFSET UNITYSDK_OFFSET(0xA53BFA0)
#define AE70D405BB01A888_FF2B22A32734DECD_OFFSET UNITYSDK_OFFSET(0xA53BE60)

inline static constexpr unsigned int AE70D405BB01A888_TypeDefinitionIndex = 25248;

class AE70D405BB01A888 : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::miHoYo::HYG::AI::WorldIncidentParameterKeyPair>* FF2B22A32734DECD(::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParam*>* AFB240F3944D4CD7)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::AI::WorldIncidentParameterKeyPair>*(*)(::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParam*>*))((::PBYTE)hIl2Cpp + AE70D405BB01A888_FF2B22A32734DECD_OFFSET))(AFB240F3944D4CD7);
	}

	static ::System::Void FF2B22A32734DECD_1(::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParam*>* AFB240F3944D4CD7, ::System::Collections::Generic::List_1<::miHoYo::HYG::AI::WorldIncidentParameterKeyPair>* ADEAA7EFA6EC9F9F)
	{
		return ((::System::Void(*)(::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParam*>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::AI::WorldIncidentParameterKeyPair>*))((::PBYTE)hIl2Cpp + AE70D405BB01A888_FF2B22A32734DECD_1_OFFSET))(AFB240F3944D4CD7, ADEAA7EFA6EC9F9F);
	}

	static ::miHoYo::HYG::AI::WorldIncidentParameterKeyPair A89000C1EF26A28E(::Proto::WorldIncidentParam* F69AD40DF815A7BB)
	{
		return ((::miHoYo::HYG::AI::WorldIncidentParameterKeyPair(*)(::Proto::WorldIncidentParam*))((::PBYTE)hIl2Cpp + AE70D405BB01A888_A89000C1EF26A28E_OFFSET))(F69AD40DF815A7BB);
	}

	static ::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParam*>* AAECCBA2E5739A5D(::System::Collections::Generic::IList_1<::miHoYo::HYG::AI::WorldIncidentParameterKeyPair>* ADEAA7EFA6EC9F9F)
	{
		return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParam*>*(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::AI::WorldIncidentParameterKeyPair>*))((::PBYTE)hIl2Cpp + AE70D405BB01A888_AAECCBA2E5739A5D_OFFSET))(ADEAA7EFA6EC9F9F);
	}

	static ::System::Void AAECCBA2E5739A5D_1(::System::Collections::Generic::IList_1<::miHoYo::HYG::AI::WorldIncidentParameterKeyPair>* ADEAA7EFA6EC9F9F, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParam*>* AF63D0F3C337B160)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::AI::WorldIncidentParameterKeyPair>*, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParam*>*))((::PBYTE)hIl2Cpp + AE70D405BB01A888_AAECCBA2E5739A5D_1_OFFSET))(ADEAA7EFA6EC9F9F, AF63D0F3C337B160);
	}

	static ::Proto::WorldIncidentParam* B765926A8B4A8FA8(::miHoYo::HYG::AI::WorldIncidentParameterKeyPair A45CB6BAABFE5407)
	{
		return ((::Proto::WorldIncidentParam*(*)(::miHoYo::HYG::AI::WorldIncidentParameterKeyPair))((::PBYTE)hIl2Cpp + AE70D405BB01A888_B765926A8B4A8FA8_OFFSET))(A45CB6BAABFE5407);
	}
};
