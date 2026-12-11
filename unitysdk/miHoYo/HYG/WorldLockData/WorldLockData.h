#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

class LockAvatarData;
class LockDataBase;
class LockDynamicNpcSetData;
class LockEntityData;
class LockGlobalData;
class LockNpcData;
class SharedDynamicNpcSetData;
class SharedNpcData;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_WORLDLOCKDATA_WORLDLOCKDATA_GET_LOCKAVATARDATAS_OFFSET UNITYSDK_OFFSET(0xBE3DEA0)
#define MIHOYO_HYG_WORLDLOCKDATA_WORLDLOCKDATA_GET_LOCKDYNAMICNPCSETDATAS_OFFSET UNITYSDK_OFFSET(0xBE3E580)
#define MIHOYO_HYG_WORLDLOCKDATA_WORLDLOCKDATA_GET_LOCKENTITYDATAS_OFFSET UNITYSDK_OFFSET(0xBE3DF90)
#define MIHOYO_HYG_WORLDLOCKDATA_WORLDLOCKDATA_GET_LOCKGLOBALDATA_OFFSET UNITYSDK_OFFSET(0xBE3E570)
#define MIHOYO_HYG_WORLDLOCKDATA_WORLDLOCKDATA_GET_LOCKNPCDATAS_OFFSET UNITYSDK_OFFSET(0xBE3DE80)
#define MIHOYO_HYG_WORLDLOCKDATA_WORLDLOCKDATA_GET_SHAREDDYNAMICNPCSETDATAS_OFFSET UNITYSDK_OFFSET(0xBE3DE90)
#define MIHOYO_HYG_WORLDLOCKDATA_WORLDLOCKDATA_GET_SHAREDNPCDATAS_OFFSET UNITYSDK_OFFSET(0xBE3E560)
#define MIHOYO_HYG_WORLDLOCKDATA_WORLDLOCKDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBE3DEB0)
#define MIHOYO_HYG_WORLDLOCKDATA_WORLDLOCKDATA_ONDESERIALIZEMETHOD_OFFSET UNITYSDK_OFFSET(0xBE3DFA0)
#define MIHOYO_HYG_WORLDLOCKDATA_WORLDLOCKDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xBE3DBA0)

namespace miHoYo::HYG::WorldLockData
{
	inline static constexpr unsigned int WorldLockData_TypeDefinitionIndex = 10901;

	class WorldLockData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::LockDataBase*>* lockDatas; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::LockNpcData*>* _lockNpcDatas; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::SharedNpcData*>* _sharedNpcDatas; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::LockAvatarData*>* _lockAvatarDatas; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::LockEntityData*>* _lockEntityDatas; // 0x30
		::LockGlobalData* _lockGlobalData; // 0x38
		::System::Collections::Generic::List_1<::LockDynamicNpcSetData*>* _lockDynamicNpcSetDatas; // 0x40
		::System::Collections::Generic::List_1<::SharedDynamicNpcSetData*>* _sharedDynamicNpcSetDatas; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDLOCKDATA_WORLDLOCKDATA__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::LockNpcData*>* get_LockNpcDatas()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::LockNpcData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDLOCKDATA_WORLDLOCKDATA_GET_LOCKNPCDATAS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::SharedDynamicNpcSetData*>* get_SharedDynamicNpcSetDatas()
		{
			return ((::System::Collections::Generic::List_1<::SharedDynamicNpcSetData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDLOCKDATA_WORLDLOCKDATA_GET_SHAREDDYNAMICNPCSETDATAS_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::LockAvatarData*>* get_LockAvatarDatas()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::LockAvatarData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDLOCKDATA_WORLDLOCKDATA_GET_LOCKAVATARDATAS_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDLOCKDATA_WORLDLOCKDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::LockEntityData*>* get_LockEntityDatas()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::LockEntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDLOCKDATA_WORLDLOCKDATA_GET_LOCKENTITYDATAS_OFFSET))(this);
		}

		::System::Void OnDeserializeMethod(::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDLOCKDATA_WORLDLOCKDATA_ONDESERIALIZEMETHOD_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::SharedNpcData*>* get_SharedNpcDatas()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::SharedNpcData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDLOCKDATA_WORLDLOCKDATA_GET_SHAREDNPCDATAS_OFFSET))(this);
		}

		::LockGlobalData* get_LockGlobalData()
		{
			return ((::LockGlobalData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDLOCKDATA_WORLDLOCKDATA_GET_LOCKGLOBALDATA_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::LockDynamicNpcSetData*>* get_LockDynamicNpcSetDatas()
		{
			return ((::System::Collections::Generic::List_1<::LockDynamicNpcSetData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDLOCKDATA_WORLDLOCKDATA_GET_LOCKDYNAMICNPCSETDATAS_OFFSET))(this);
		}
	};
}
