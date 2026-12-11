#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"

class EE64A555A4BF80A9;
namespace Proto { class ClientAuthorityChangeNotify; }
namespace Proto { class IProtoMessage; }
namespace Proto { class SyncClientAuthorityEntityDeltaNotify; }
namespace Proto { class SyncClientAuthorityEntityDeltaReq; }
namespace Proto { class SyncClientAuthorityEntitySnapshotNotify; }
namespace Proto { class SyncClientAuthorityEntitySnapshotReq; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace miHoYo { class PoolBucket; }
namespace miHoYo { class PoolHolder; }

#define FABA8ABA4F8111FD_A59A99D150955005_OFFSET UNITYSDK_OFFSET(0x7228220)
#define FABA8ABA4F8111FD_A6C11A6CB05787C9_OFFSET UNITYSDK_OFFSET(0x7228900)
#define FABA8ABA4F8111FD_AC99846347D38714_OFFSET UNITYSDK_OFFSET(0x7227920)
#define FABA8ABA4F8111FD_B25A0343A09F7B5C_OFFSET UNITYSDK_OFFSET(0x7227A50)
#define FABA8ABA4F8111FD_B77CCF753A61FA3E_OFFSET UNITYSDK_OFFSET(0x7227AA0)
#define FABA8ABA4F8111FD_BCB16836BE8BC484_1_OFFSET UNITYSDK_OFFSET(0x7228480)
#define FABA8ABA4F8111FD_BCB16836BE8BC484_2_OFFSET UNITYSDK_OFFSET(0x72289F0)
#define FABA8ABA4F8111FD_BCBFEEFB928DBF7B_OFFSET UNITYSDK_OFFSET(0x7227EE0)
#define FABA8ABA4F8111FD_BF4413D07F286090_OFFSET UNITYSDK_OFFSET(0x7227DD0)
#define FABA8ABA4F8111FD_E02CCE0EDC69518B_OFFSET UNITYSDK_OFFSET(0x7227E20)
#define FABA8ABA4F8111FD_E2CFA17481F1F5F3_OFFSET UNITYSDK_OFFSET(0x7227840)
#define FABA8ABA4F8111FD_EB0BC7A093BFA365_OFFSET UNITYSDK_OFFSET(0x7228150)
#define FABA8ABA4F8111FD_EF43DFECE0B601F4_1_OFFSET UNITYSDK_OFFSET(0x7228270)
#define FABA8ABA4F8111FD_EFDD857F2DBA0224_OFFSET UNITYSDK_OFFSET(0x7228400)
#define FABA8ABA4F8111FD_F0E745E24E48872A_OFFSET UNITYSDK_OFFSET(0x7228430)
#define FABA8ABA4F8111FD_F25929969322D590_2_OFFSET UNITYSDK_OFFSET(0x7227CB0)
#define FABA8ABA4F8111FD_F25929969322D590_3_OFFSET UNITYSDK_OFFSET(0x72287F0)
#define FABA8ABA4F8111FD_F2DC14CA499C62B4_OFFSET UNITYSDK_OFFSET(0x7227C60)
#define FABA8ABA4F8111FD_F6127C21F1471B7D_OFFSET UNITYSDK_OFFSET(0x7228090)
#define FABA8ABA4F8111FD_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0x7227B80)
#define FABA8ABA4F8111FD_FB65789AAF646818_OFFSET UNITYSDK_OFFSET(0x72287B0)
#define FABA8ABA4F8111FD__CCTOR_OFFSET UNITYSDK_OFFSET(0x7227AD0)

inline static constexpr unsigned int FABA8ABA4F8111FD_TypeDefinitionIndex = 36611;

class FABA8ABA4F8111FD : public ::System::Object
{
public:
	static ::System::Action_1<::System::Boolean>** StaticGet_B1D4345829DFC909()
	{
		return (::System::Action_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(FABA8ABA4F8111FD_TypeDefinitionIndex)->GetStaticField(0x64B0, 2);
	}
	static ::System::Action_1<::System::Boolean>** StaticGet_B3A363DF13C1436F()
	{
		return (::System::Action_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(FABA8ABA4F8111FD_TypeDefinitionIndex)->GetStaticField(0x64B8, 2);
	}
	static ::miHoYo::PoolHolder** StaticGet_B01209040248EE30()
	{
		return (::miHoYo::PoolHolder**)Il2CppClass::FromTypeDefinitionIndex(FABA8ABA4F8111FD_TypeDefinitionIndex)->GetStaticField(0x64C0, 2);
	}
	static ::EE64A555A4BF80A9** StaticGet_FB57508732CF86E4()
	{
		return (::EE64A555A4BF80A9**)Il2CppClass::FromTypeDefinitionIndex(FABA8ABA4F8111FD_TypeDefinitionIndex)->GetStaticField(0x64C8, 2);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_B55EDAFC475218D8()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FABA8ABA4F8111FD_TypeDefinitionIndex)->GetStaticField(0x5478, 1);
	}
	static ::System::Int64* StaticGet_E77EDB29FA48779B()
	{
		return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(FABA8ABA4F8111FD_TypeDefinitionIndex)->GetStaticField(0x5480, 1);
	}
	static ::System::Int64* StaticGet_A1CE7DCE79D3F0A3()
	{
		return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(FABA8ABA4F8111FD_TypeDefinitionIndex)->GetStaticField(0x5488, 1);
	}
	static ::System::Int64* StaticGet_AF92084690FC0E35()
	{
		return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(FABA8ABA4F8111FD_TypeDefinitionIndex)->GetStaticField(0x5490, 1);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_BCE9A0AFBB4571B8()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FABA8ABA4F8111FD_TypeDefinitionIndex)->GetStaticField(0x5498, 1);
	}
	static ::System::Boolean* StaticGet_A2DA7B0420984B47()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FABA8ABA4F8111FD_TypeDefinitionIndex)->GetStaticField(0x54A0, 1);
	}
	static ::System::Boolean* StaticGet_A4D4044FBB4EDD82()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FABA8ABA4F8111FD_TypeDefinitionIndex)->GetStaticField(0x0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FABA8ABA4F8111FD__CCTOR_OFFSET))();
	}

	static ::System::Void E2CFA17481F1F5F3(::System::Type* E3528DD04464D710, ::System::UInt32 A8641AFB2F850245)
	{
		return ((::System::Void(*)(::System::Type*, ::System::UInt32))((::PBYTE)hIl2Cpp + FABA8ABA4F8111FD_E2CFA17481F1F5F3_OFFSET))(E3528DD04464D710, A8641AFB2F850245);
	}

	static ::System::Void AC99846347D38714(::Proto::IProtoMessage* E3528DD04464D710, ::System::Int32 A2BB293D2B0EDC91)
	{
		return ((::System::Void(*)(::Proto::IProtoMessage*, ::System::Int32))((::PBYTE)hIl2Cpp + FABA8ABA4F8111FD_AC99846347D38714_OFFSET))(E3528DD04464D710, A2BB293D2B0EDC91);
	}

	static ::Proto::SyncClientAuthorityEntityDeltaReq* B25A0343A09F7B5C()
	{
		return ((::Proto::SyncClientAuthorityEntityDeltaReq*(*)())((::PBYTE)hIl2Cpp + FABA8ABA4F8111FD_B25A0343A09F7B5C_OFFSET))();
	}

	static ::miHoYo::PoolHolder* B77CCF753A61FA3E()
	{
		return ((::miHoYo::PoolHolder*(*)())((::PBYTE)hIl2Cpp + FABA8ABA4F8111FD_B77CCF753A61FA3E_OFFSET))();
	}

	static ::Proto::SyncClientAuthorityEntitySnapshotReq* F2DC14CA499C62B4()
	{
		return ((::Proto::SyncClientAuthorityEntitySnapshotReq*(*)())((::PBYTE)hIl2Cpp + FABA8ABA4F8111FD_F2DC14CA499C62B4_OFFSET))();
	}

	static ::System::Void F25929969322D590_2(::System::Object* A1A97159191956C6)
	{
		return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + FABA8ABA4F8111FD_F25929969322D590_2_OFFSET))(A1A97159191956C6);
	}

	static ::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FABA8ABA4F8111FD_F86C5D467503C278_OFFSET))();
	}

	static ::Proto::SyncClientAuthorityEntitySnapshotNotify* BF4413D07F286090()
	{
		return ((::Proto::SyncClientAuthorityEntitySnapshotNotify*(*)())((::PBYTE)hIl2Cpp + FABA8ABA4F8111FD_BF4413D07F286090_OFFSET))();
	}

	static ::System::Void E02CCE0EDC69518B()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FABA8ABA4F8111FD_E02CCE0EDC69518B_OFFSET))();
	}

	static ::System::Void BCBFEEFB928DBF7B(::Proto::IProtoMessage* F60224A0BF10C6B4, ::System::Boolean E95848D480F343AD, ::System::Type* E3528DD04464D710)
	{
		return ((::System::Void(*)(::Proto::IProtoMessage*, ::System::Boolean, ::System::Type*))((::PBYTE)hIl2Cpp + FABA8ABA4F8111FD_BCBFEEFB928DBF7B_OFFSET))(F60224A0BF10C6B4, E95848D480F343AD, E3528DD04464D710);
	}

	static ::System::Void F6127C21F1471B7D(::Proto::IProtoMessage* E3528DD04464D710, ::System::Int32 A2BB293D2B0EDC91)
	{
		return ((::System::Void(*)(::Proto::IProtoMessage*, ::System::Int32))((::PBYTE)hIl2Cpp + FABA8ABA4F8111FD_F6127C21F1471B7D_OFFSET))(E3528DD04464D710, A2BB293D2B0EDC91);
	}

	static ::System::Void EB0BC7A093BFA365(::System::Type* E3528DD04464D710)
	{
		return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + FABA8ABA4F8111FD_EB0BC7A093BFA365_OFFSET))(E3528DD04464D710);
	}

	static ::Proto::ClientAuthorityChangeNotify* A59A99D150955005()
	{
		return ((::Proto::ClientAuthorityChangeNotify*(*)())((::PBYTE)hIl2Cpp + FABA8ABA4F8111FD_A59A99D150955005_OFFSET))();
	}

	static ::System::Object* EF43DFECE0B601F4_1(::System::Type* E3528DD04464D710)
	{
		return ((::System::Object*(*)(::System::Type*))((::PBYTE)hIl2Cpp + FABA8ABA4F8111FD_EF43DFECE0B601F4_1_OFFSET))(E3528DD04464D710);
	}

	static ::System::Int64 EFDD857F2DBA0224()
	{
		return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + FABA8ABA4F8111FD_EFDD857F2DBA0224_OFFSET))();
	}

	static ::Proto::SyncClientAuthorityEntityDeltaNotify* F0E745E24E48872A()
	{
		return ((::Proto::SyncClientAuthorityEntityDeltaNotify*(*)())((::PBYTE)hIl2Cpp + FABA8ABA4F8111FD_F0E745E24E48872A_OFFSET))();
	}

	static ::Proto::IProtoMessage* BCB16836BE8BC484_1(::miHoYo::PoolBucket* EA8564C5844AF613)
	{
		return ((::Proto::IProtoMessage*(*)(::miHoYo::PoolBucket*))((::PBYTE)hIl2Cpp + FABA8ABA4F8111FD_BCB16836BE8BC484_1_OFFSET))(EA8564C5844AF613);
	}

	static ::miHoYo::PoolBucket* FB65789AAF646818(::System::Type* E3528DD04464D710)
	{
		return ((::miHoYo::PoolBucket*(*)(::System::Type*))((::PBYTE)hIl2Cpp + FABA8ABA4F8111FD_FB65789AAF646818_OFFSET))(E3528DD04464D710);
	}

	static ::System::Void F25929969322D590_3(::System::Type* E3528DD04464D710, ::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + FABA8ABA4F8111FD_F25929969322D590_3_OFFSET))(E3528DD04464D710, E6305A864FEE47A4);
	}

	static ::System::Void A6C11A6CB05787C9(::System::Type* E3528DD04464D710, ::System::Func_1<::System::Object*>* AA78F45C283B8F75)
	{
		return ((::System::Void(*)(::System::Type*, ::System::Func_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FABA8ABA4F8111FD_A6C11A6CB05787C9_OFFSET))(E3528DD04464D710, AA78F45C283B8F75);
	}

	static ::Proto::IProtoMessage* BCB16836BE8BC484_2(::System::Type* E3528DD04464D710)
	{
		return ((::Proto::IProtoMessage*(*)(::System::Type*))((::PBYTE)hIl2Cpp + FABA8ABA4F8111FD_BCB16836BE8BC484_2_OFFSET))(E3528DD04464D710);
	}
};
