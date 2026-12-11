#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

namespace Proto { class ReserveClientGuidRsp; }
namespace System { class Action; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define EA8BF15AE1A1CFE4_A0CC2E95429BEF67_OFFSET UNITYSDK_OFFSET(0xA07F390)
#define EA8BF15AE1A1CFE4_A2893215F96A1C3B_OFFSET UNITYSDK_OFFSET(0xA07F120)
#define EA8BF15AE1A1CFE4_A412FEDCEB654C68_OFFSET UNITYSDK_OFFSET(0xA07F380)
#define EA8BF15AE1A1CFE4_A61A16FD006D3180_OFFSET UNITYSDK_OFFSET(0xA07FA30)
#define EA8BF15AE1A1CFE4_AD8EBE335726A9AC_OFFSET UNITYSDK_OFFSET(0xA07EF00)
#define EA8BF15AE1A1CFE4_B3E1A6D5B00E6080_OFFSET UNITYSDK_OFFSET(0xA07EAF0)
#define EA8BF15AE1A1CFE4_B4D223E16E79DB0D_OFFSET UNITYSDK_OFFSET(0xA07F270)
#define EA8BF15AE1A1CFE4_B4EFCFF3592AD64A_OFFSET UNITYSDK_OFFSET(0xA07EF10)
#define EA8BF15AE1A1CFE4_BC952E73840312CE_OFFSET UNITYSDK_OFFSET(0xA07F5F0)
#define EA8BF15AE1A1CFE4_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xA07F6B0)
#define EA8BF15AE1A1CFE4_E851556794714718_OFFSET UNITYSDK_OFFSET(0xA07F8E0)
#define EA8BF15AE1A1CFE4_F4167056C06C430F_OFFSET UNITYSDK_OFFSET(0xA07F8D0)
#define EA8BF15AE1A1CFE4_F4A8E14353BCAA90_OFFSET UNITYSDK_OFFSET(0xA07F370)
#define EA8BF15AE1A1CFE4_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xA07F760)
#define EA8BF15AE1A1CFE4_F9C021BF2256CD85_OFFSET UNITYSDK_OFFSET(0xA07F4E0)
#define EA8BF15AE1A1CFE4_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xA07E9C0)
#define EA8BF15AE1A1CFE4__CTOR_OFFSET UNITYSDK_OFFSET(0xA07F5E0)

inline static constexpr unsigned int EA8BF15AE1A1CFE4_TypeDefinitionIndex = 2526;

class EA8BF15AE1A1CFE4 : public ::miHoYo::HYG::GlobalManager
{
public:
	// static const ::System::UInt32 B011B2A62344EABD = 0x800; // 0x0
	// static const ::System::Int32 ED2BF9747588DFF6 = 0xA; // 0x0
	// static const ::System::Single BB0F4FA25737D6C6; // 0x0
	// static const ::System::Single FCDDE57CE9E9F46A; // 0x0
	// static const ::System::Int32 B631CC27099904C8 = 0x40; // 0x0
	::System::Collections::Generic::List_1<::System::Action*>* EC96A4E396900EDB; // 0x18
	::System::Collections::Generic::Queue_1<::System::UInt32>* E3AD228250F3D5D8; // 0x20
	::System::Collections::Generic::List_1<::System::Object*>* A6514B7AC70D1380; // 0x28
	::System::Boolean EAFF62EF7893C088; // 0x30
	::System::Boolean A83272E0D9223066; // 0x31
	::System::Byte _padding0[0x2];
	::System::UInt32 F9893E520322AC80; // 0x34
	::System::Single AF661B2F4E28D7A9; // 0x38
	::System::UInt32 BFF2CC7A97A2A6A6; // 0x3C
	::System::Single B4588BA032FE24EB; // 0x40
	::System::Int32 BCEB775662FD710B; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA8BF15AE1A1CFE4__CTOR_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA8BF15AE1A1CFE4_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Boolean B3E1A6D5B00E6080(::System::UInt64& FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64&))((::PBYTE)hIl2Cpp + EA8BF15AE1A1CFE4_B3E1A6D5B00E6080_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void AD8EBE335726A9AC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA8BF15AE1A1CFE4_AD8EBE335726A9AC_OFFSET))(this);
	}

	::System::Void B4EFCFF3592AD64A(::Proto::ReserveClientGuidRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ReserveClientGuidRsp*))((::PBYTE)hIl2Cpp + EA8BF15AE1A1CFE4_B4EFCFF3592AD64A_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void B4D223E16E79DB0D(::System::Action* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + EA8BF15AE1A1CFE4_B4D223E16E79DB0D_OFFSET))(this, B3D271288425E9AB);
	}

	::System::Void F4A8E14353BCAA90()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA8BF15AE1A1CFE4_F4A8E14353BCAA90_OFFSET))(this);
	}

	::System::Void A412FEDCEB654C68(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EA8BF15AE1A1CFE4_A412FEDCEB654C68_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A0CC2E95429BEF67(::System::Action* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + EA8BF15AE1A1CFE4_A0CC2E95429BEF67_OFFSET))(this, B3D271288425E9AB);
	}

	::System::Void BC952E73840312CE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA8BF15AE1A1CFE4_BC952E73840312CE_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA8BF15AE1A1CFE4_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::UInt32 F9C021BF2256CD85()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EA8BF15AE1A1CFE4_F9C021BF2256CD85_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA8BF15AE1A1CFE4_F86C5D467503C278_OFFSET))(this);
	}

	::System::Boolean F4167056C06C430F()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EA8BF15AE1A1CFE4_F4167056C06C430F_OFFSET))(this);
	}

	::System::Void A2893215F96A1C3B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA8BF15AE1A1CFE4_A2893215F96A1C3B_OFFSET))(this);
	}

	::System::Void E851556794714718()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA8BF15AE1A1CFE4_E851556794714718_OFFSET))(this);
	}

	::System::Void A61A16FD006D3180()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA8BF15AE1A1CFE4_A61A16FD006D3180_OFFSET))(this);
	}
};
