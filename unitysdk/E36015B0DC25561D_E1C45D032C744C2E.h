#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class HatMerchantLotteryReportRsp; }
namespace System { template <typename T> class Action_1; }

#define E36015B0DC25561D_E1C45D032C744C2E_E43181473D9F32DA_OFFSET UNITYSDK_OFFSET(0x8D1CCE0)
#define E36015B0DC25561D_E1C45D032C744C2E__CTOR_OFFSET UNITYSDK_OFFSET(0x8D1C910)

inline static constexpr unsigned int E36015B0DC25561D_E1C45D032C744C2E_TypeDefinitionIndex = 21022;

class E36015B0DC25561D_E1C45D032C744C2E : public ::System::Object
{
public:
	::System::Action_1<::Proto::HatMerchantLotteryReportRsp*>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E36015B0DC25561D_E1C45D032C744C2E__CTOR_OFFSET))(this);
	}

	::System::Void E43181473D9F32DA(::Proto::HatMerchantLotteryReportRsp* E4F2DCCA5EBA2BCF)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::HatMerchantLotteryReportRsp*))((::PBYTE)hIl2Cpp + E36015B0DC25561D_E1C45D032C744C2E_E43181473D9F32DA_OFFSET))(this, E4F2DCCA5EBA2BCF);
	}
};
