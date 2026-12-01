#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class CEKJONIPGOL;

#define MOLEMOLE_SHOPPINGMALLLIMITEDCARDROWCONTEXT_GET_LOGINFUNDINFOSHOPDATA_OFFSET UNITYSDK_OFFSET(0x1B4436B0)
#define MOLEMOLE_SHOPPINGMALLLIMITEDCARDROWCONTEXT_GET_REWARDINDEX_OFFSET UNITYSDK_OFFSET(0x1B4436D0)
#define MOLEMOLE_SHOPPINGMALLLIMITEDCARDROWCONTEXT_SET_LOGINFUNDINFOSHOPDATA_OFFSET UNITYSDK_OFFSET(0x1B4436C0)
#define MOLEMOLE_SHOPPINGMALLLIMITEDCARDROWCONTEXT_SET_REWARDINDEX_OFFSET UNITYSDK_OFFSET(0x1B4436E0)
#define MOLEMOLE_SHOPPINGMALLLIMITEDCARDROWCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B4436F0)

namespace MoleMole
{
	inline static constexpr unsigned int ShoppingMallLimitedCardRowContext_TypeDefinitionIndex = 75158;

	class ShoppingMallLimitedCardRowContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::CEKJONIPGOL* _LoginFundInfoShopData_k__BackingField; // 0x28
		::System::Int32 _RewardIndex_k__BackingField; // 0x30

		::System::Void _ctor(::CEKJONIPGOL* loginFundInfoShopData, ::System::Int32 rewardIndex)
		{
			return ((::System::Void(*)(::PVOID, ::CEKJONIPGOL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_SHOPPINGMALLLIMITEDCARDROWCONTEXT__CTOR_OFFSET))(this, loginFundInfoShopData, rewardIndex);
		}

		::CEKJONIPGOL* get_LoginFundInfoShopData()
		{
			return ((::CEKJONIPGOL*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SHOPPINGMALLLIMITEDCARDROWCONTEXT_GET_LOGINFUNDINFOSHOPDATA_OFFSET))(this);
		}

		::System::Void set_LoginFundInfoShopData(::CEKJONIPGOL* value)
		{
			return ((::System::Void(*)(::PVOID, ::CEKJONIPGOL*))((::PBYTE)hIl2Cpp + MOLEMOLE_SHOPPINGMALLLIMITEDCARDROWCONTEXT_SET_LOGINFUNDINFOSHOPDATA_OFFSET))(this, value);
		}

		::System::Int32 get_RewardIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SHOPPINGMALLLIMITEDCARDROWCONTEXT_GET_REWARDINDEX_OFFSET))(this);
		}

		::System::Void set_RewardIndex(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_SHOPPINGMALLLIMITEDCARDROWCONTEXT_SET_REWARDINDEX_OFFSET))(this, value);
		}
	};
}
