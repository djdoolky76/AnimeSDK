#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class NpcBirthdayChangeNotify; }
namespace Proto { class NpcBirthdayData; }
namespace Proto { class PlayerAllNpcDataNotify; }
namespace Proto { class WorldAllDataNotify; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BE9ABCDBAB173813_AB625206B31C87EE_OFFSET UNITYSDK_OFFSET(0xBD3FBB0)
#define BE9ABCDBAB173813_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xBD3F670)
#define BE9ABCDBAB173813_B8EAA96BAE4B8994_OFFSET UNITYSDK_OFFSET(0xBD3E780)
#define BE9ABCDBAB173813_B97C5B7FA755B034_OFFSET UNITYSDK_OFFSET(0xBD3DD20)
#define BE9ABCDBAB173813_BC952E73840312CE_OFFSET UNITYSDK_OFFSET(0xBD3ED50)
#define BE9ABCDBAB173813_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xBD3E410)
#define BE9ABCDBAB173813_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0xBD3ED40)
#define BE9ABCDBAB173813_E534A7119B93CF43_OFFSET UNITYSDK_OFFSET(0xBD3DEA0)
#define BE9ABCDBAB173813_E62028577BD80219_OFFSET UNITYSDK_OFFSET(0xBD3EEE0)
#define BE9ABCDBAB173813_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xBD3F0F0)
#define BE9ABCDBAB173813_F0BBED5EABE590D5_OFFSET UNITYSDK_OFFSET(0xBD3FC90)
#define BE9ABCDBAB173813_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0xBD3F050)
#define BE9ABCDBAB173813_F2224B794BE76805_OFFSET UNITYSDK_OFFSET(0xBD3EA20)
#define BE9ABCDBAB173813_F399EA323D195F07_OFFSET UNITYSDK_OFFSET(0xBD3E020)
#define BE9ABCDBAB173813_F4A8E14353BCAA90_OFFSET UNITYSDK_OFFSET(0xBD3EA10)
#define BE9ABCDBAB173813_FA8A6E44BA72EC6E_OFFSET UNITYSDK_OFFSET(0xBD3F680)
#define BE9ABCDBAB173813__CTOR_OFFSET UNITYSDK_OFFSET(0xBD3F460)

inline static constexpr unsigned int BE9ABCDBAB173813_TypeDefinitionIndex = 10599;

class BE9ABCDBAB173813 : public ::miHoYo::HYG::BaseModule
{
public:
	::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::NpcBirthdayData*>* E8AE5B80A83A837C; // 0x10
	::System::Collections::Generic::HashSet_1<::System::UInt32>* BEA51AA6AD83525E; // 0x18
	::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::NpcBirthdayData*>* BCCDADFB74E07B7A; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* A1D04C3936DA4592; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE9ABCDBAB173813__CTOR_OFFSET))(this);
	}

	::System::Void B97C5B7FA755B034(::Proto::PlayerAllNpcDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PlayerAllNpcDataNotify*))((::PBYTE)hIl2Cpp + BE9ABCDBAB173813_B97C5B7FA755B034_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Boolean E534A7119B93CF43(::System::UInt32 F342E1E0860FA90A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BE9ABCDBAB173813_E534A7119B93CF43_OFFSET))(this, F342E1E0860FA90A);
	}

	::System::Void F399EA323D195F07(::Proto::NpcBirthdayChangeNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcBirthdayChangeNotify*))((::PBYTE)hIl2Cpp + BE9ABCDBAB173813_F399EA323D195F07_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE9ABCDBAB173813_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void B8EAA96BAE4B8994(::System::UInt64 A256F63E09F468A2, ::System::UInt64 FE3A6E480CFA5039, ::System::Action_2<::System::Object*, ::System::Object*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::System::Action_2<::System::Object*, ::System::Object*>*))((::PBYTE)hIl2Cpp + BE9ABCDBAB173813_B8EAA96BAE4B8994_OFFSET))(this, A256F63E09F468A2, FE3A6E480CFA5039, B3D271288425E9AB);
	}

	::System::Void F4A8E14353BCAA90()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE9ABCDBAB173813_F4A8E14353BCAA90_OFFSET))(this);
	}

	::System::Void F2224B794BE76805(::Proto::WorldAllDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldAllDataNotify*))((::PBYTE)hIl2Cpp + BE9ABCDBAB173813_F2224B794BE76805_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE9ABCDBAB173813_E174CFD1411E0310_OFFSET))(this);
	}

	::System::Void BC952E73840312CE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE9ABCDBAB173813_BC952E73840312CE_OFFSET))(this);
	}

	::System::Boolean E62028577BD80219(::System::UInt32 F342E1E0860FA90A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BE9ABCDBAB173813_E62028577BD80219_OFFSET))(this, F342E1E0860FA90A);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BE9ABCDBAB173813_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE9ABCDBAB173813_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE9ABCDBAB173813_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Void FA8A6E44BA72EC6E(::System::UInt32 F342E1E0860FA90A, ::System::Collections::Generic::List_1<::System::UInt64>* B88CBF1774DFCF49, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt64>*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + BE9ABCDBAB173813_FA8A6E44BA72EC6E_OFFSET))(this, F342E1E0860FA90A, B88CBF1774DFCF49, B3D271288425E9AB);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* AB625206B31C87EE(::System::UInt32 F342E1E0860FA90A)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BE9ABCDBAB173813_AB625206B31C87EE_OFFSET))(this, F342E1E0860FA90A);
	}

	::System::Void F0BBED5EABE590D5(::System::UInt32 F342E1E0860FA90A, ::System::Collections::Generic::List_1<::System::UInt32>* F3CD3E158862EEED)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BE9ABCDBAB173813_F0BBED5EABE590D5_OFFSET))(this, F342E1E0860FA90A, F3CD3E158862EEED);
	}
};
