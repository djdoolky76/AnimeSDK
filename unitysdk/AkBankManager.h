#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkBankTypeEnum.h"
#include "unitysdk/System/Object.h"

class AkCallbackManager_F7106AED49FBACD1;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AKBANKMANAGER_DOUNLOADBANKS_OFFSET UNITYSDK_OFFSET(0x615F5D0)
#define AKBANKMANAGER_LOADBANKASYNC_OFFSET UNITYSDK_OFFSET(0x615F1C0)
#define AKBANKMANAGER_LOADBANK_OFFSET UNITYSDK_OFFSET(0x615FB50)
#define AKBANKMANAGER_LOADINITBANK_OFFSET UNITYSDK_OFFSET(0x613B260)
#define AKBANKMANAGER_RELOADALLBANKS_OFFSET UNITYSDK_OFFSET(0x615EB70)
#define AKBANKMANAGER_RESET_OFFSET UNITYSDK_OFFSET(0x613A8F0)
#define AKBANKMANAGER_UNLOADALLBANKS_OFFSET UNITYSDK_OFFSET(0x615F930)
#define AKBANKMANAGER_UNLOADBANK_OFFSET UNITYSDK_OFFSET(0x615F700)
#define AKBANKMANAGER_UNLOADINITBANK_OFFSET UNITYSDK_OFFSET(0x615F050)
#define AKBANKMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x615F0E0)

inline static constexpr unsigned int AkBankManager_TypeDefinitionIndex = 55919;

class AkBankManager : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_BanksToUnload()
	{
		return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(AkBankManager_TypeDefinitionIndex)->GetStaticField(0x38, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>** StaticGet_m_BankHandles()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(AkBankManager_TypeDefinitionIndex)->GetStaticField(0x40, 2);
	}
	// static const ::System::UInt32 InitBankShortId = 0x50C63A23; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKBANKMANAGER__CCTOR_OFFSET))();
	}

	static ::System::Void ReloadAllBanks()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKBANKMANAGER_RELOADALLBANKS_OFFSET))();
	}

	static ::System::Void UnloadInitBank()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKBANKMANAGER_UNLOADINITBANK_OFFSET))();
	}

	static ::System::UInt32 LoadBankAsync(::System::String* E72BDBB74FF9E4A2, ::AkCallbackManager_F7106AED49FBACD1* B3D271288425E9AB, ::AkBankTypeEnum EE519D4625E5EEF7)
	{
		return ((::System::UInt32(*)(::System::String*, ::AkCallbackManager_F7106AED49FBACD1*, ::AkBankTypeEnum))((::PBYTE)hIl2Cpp + AKBANKMANAGER_LOADBANKASYNC_OFFSET))(E72BDBB74FF9E4A2, B3D271288425E9AB, EE519D4625E5EEF7);
	}

	static ::System::Void DoUnloadBanks()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKBANKMANAGER_DOUNLOADBANKS_OFFSET))();
	}

	static ::System::Void LoadInitBank(::System::Boolean E7345EE57C9E6C44)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + AKBANKMANAGER_LOADINITBANK_OFFSET))(E7345EE57C9E6C44);
	}

	static ::System::Void UnloadBank(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AKBANKMANAGER_UNLOADBANK_OFFSET))(E72BDBB74FF9E4A2);
	}

	static ::System::Void Reset()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKBANKMANAGER_RESET_OFFSET))();
	}

	static ::System::Void UnloadAllBanks()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKBANKMANAGER_UNLOADALLBANKS_OFFSET))();
	}

	static ::System::UInt32 LoadBank(::System::String* E72BDBB74FF9E4A2, ::System::Boolean EA06298B8CA1AE75, ::System::Boolean A5D8886C70A1F3B8, ::AkBankTypeEnum EE519D4625E5EEF7)
	{
		return ((::System::UInt32(*)(::System::String*, ::System::Boolean, ::System::Boolean, ::AkBankTypeEnum))((::PBYTE)hIl2Cpp + AKBANKMANAGER_LOADBANK_OFFSET))(E72BDBB74FF9E4A2, EA06298B8CA1AE75, A5D8886C70A1F3B8, EE519D4625E5EEF7);
	}
};
