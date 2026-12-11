#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace Proto { class BatchUpdateNpcDialogRsp; }
namespace Proto { class NpcDialogNodeData; }
namespace Proto { class PlayerNpcDataNotify; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define F010E55B9DCF1DA3_A2F846021CF45540_OFFSET UNITYSDK_OFFSET(0xC0BC7F0)
#define F010E55B9DCF1DA3_A7549F2A128A85E6_OFFSET UNITYSDK_OFFSET(0xC0BD0B0)
#define F010E55B9DCF1DA3_B0C5D499962059F2_OFFSET UNITYSDK_OFFSET(0xC0BE020)
#define F010E55B9DCF1DA3_B1EDA9B92348A2D3_OFFSET UNITYSDK_OFFSET(0xC0BDC20)
#define F010E55B9DCF1DA3_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xC0BD0A0)
#define F010E55B9DCF1DA3_B7B991BE7938366E_OFFSET UNITYSDK_OFFSET(0xC0BD5E0)
#define F010E55B9DCF1DA3_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xC0BE1E0)
#define F010E55B9DCF1DA3_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0xC0BD7C0)
#define F010E55B9DCF1DA3_E3D5851A74BA06A0_OFFSET UNITYSDK_OFFSET(0xC0BDFF0)
#define F010E55B9DCF1DA3_E626A97468026839_OFFSET UNITYSDK_OFFSET(0xC0BD7D0)
#define F010E55B9DCF1DA3_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xC0BD250)
#define F010E55B9DCF1DA3_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0xC0BD4C0)
#define F010E55B9DCF1DA3__CTOR_OFFSET UNITYSDK_OFFSET(0xC0BC7C0)

inline static constexpr unsigned int F010E55B9DCF1DA3_TypeDefinitionIndex = 11499;

class F010E55B9DCF1DA3 : public ::miHoYo::HYG::BaseModule
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt64>*>* B7EC0193F7AA91C2; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* AF6321F0F31E0B14; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* A5F5A13ACA24E7B4; // 0x20
	::System::UInt32 B2831F7AE9E1C77A; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F010E55B9DCF1DA3__CTOR_OFFSET))(this);
	}

	::System::Void A2F846021CF45540(::System::Collections::Generic::IList_1<::Proto::NpcDialogNodeData*>* FF0DA4770EBA9FBE, ::System::UInt64 FB014065E55472C3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::Proto::NpcDialogNodeData*>*, ::System::UInt64))((::PBYTE)hIl2Cpp + F010E55B9DCF1DA3_A2F846021CF45540_OFFSET))(this, FF0DA4770EBA9FBE, FB014065E55472C3);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F010E55B9DCF1DA3_B3F5649F905807A0_OFFSET))(this);
	}

	::System::UInt32 A7549F2A128A85E6(::System::UInt32 B5E838D11F7E6DA5, ::Il2CppArray<::System::UInt64>* F23F90F3FCC10062, ::System::Boolean E584C7245AA580C3)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32, ::Il2CppArray<::System::UInt64>*, ::System::Boolean))((::PBYTE)hIl2Cpp + F010E55B9DCF1DA3_A7549F2A128A85E6_OFFSET))(this, B5E838D11F7E6DA5, F23F90F3FCC10062, E584C7245AA580C3);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F010E55B9DCF1DA3_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F010E55B9DCF1DA3_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Boolean B7B991BE7938366E(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt64 E1812F263C714DEE, ::System::UInt64& FB014065E55472C3)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt64, ::System::UInt64&))((::PBYTE)hIl2Cpp + F010E55B9DCF1DA3_B7B991BE7938366E_OFFSET))(this, B5E838D11F7E6DA5, E1812F263C714DEE, FB014065E55472C3);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F010E55B9DCF1DA3_E174CFD1411E0310_OFFSET))(this);
	}

	::System::Void E626A97468026839()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F010E55B9DCF1DA3_E626A97468026839_OFFSET))(this);
	}

	::System::Void B1EDA9B92348A2D3(::Proto::PlayerNpcDataNotify* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcDataNotify*))((::PBYTE)hIl2Cpp + F010E55B9DCF1DA3_B1EDA9B92348A2D3_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void E3D5851A74BA06A0(::Proto::BatchUpdateNpcDialogRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::BatchUpdateNpcDialogRsp*))((::PBYTE)hIl2Cpp + F010E55B9DCF1DA3_E3D5851A74BA06A0_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void B0C5D499962059F2(::System::UInt32 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F010E55B9DCF1DA3_B0C5D499962059F2_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F010E55B9DCF1DA3_E01ABC239F0E88C1_OFFSET))(this);
	}
};
