#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LIHFANAGOFI.h"
#include "unitysdk/MoleMole/LogicAxis3DInputType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JIFKKLOAGCC_NHAEDHIEIGI.h"

class MOCIFGABPCK;
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine::InputSystem { class Sensor; }

#define JIFKKLOAGCC_BKJOBOJHKIH_1_OFFSET UNITYSDK_OFFSET(0x16B4F120)
#define JIFKKLOAGCC_BKJOBOJHKIH_OFFSET UNITYSDK_OFFSET(0x14879B20)
#define JIFKKLOAGCC_JGINCICLHPF_OFFSET UNITYSDK_OFFSET(0x1487A060)
#define JIFKKLOAGCC_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x16B4EC80)
#define JIFKKLOAGCC_KFAKCBABMBB_OFFSET UNITYSDK_OFFSET(0x14878F70)
#define JIFKKLOAGCC_LPOPFIKHILC_1_OFFSET UNITYSDK_OFFSET(0x14878990)
#define JIFKKLOAGCC_LPOPFIKHILC_2_OFFSET UNITYSDK_OFFSET(0x14878BF0)
#define JIFKKLOAGCC_LPOPFIKHILC_OFFSET UNITYSDK_OFFSET(0x14878460)
#define JIFKKLOAGCC_MGNJOCIPPMI_1_OFFSET UNITYSDK_OFFSET(0x14879E40)
#define JIFKKLOAGCC_MGNJOCIPPMI_OFFSET UNITYSDK_OFFSET(0x14879CB0)
#define JIFKKLOAGCC__CCTOR_OFFSET UNITYSDK_OFFSET(0x14879460)
#define JIFKKLOAGCC__CTOR_OFFSET UNITYSDK_OFFSET(0x148783C0)

inline static constexpr unsigned int JIFKKLOAGCC_TypeDefinitionIndex = 60079;

class JIFKKLOAGCC : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::MoleMole::LogicAxis3DInputType, ::Il2CppArray<::LIHFANAGOFI>*>** StaticGet_NDGLCONEEGA()
	{
		return (::System::Collections::Generic::Dictionary_2<::MoleMole::LogicAxis3DInputType, ::Il2CppArray<::LIHFANAGOFI>*>**)Il2CppClass::FromTypeDefinitionIndex(JIFKKLOAGCC_TypeDefinitionIndex)->GetStaticField(0x50C20);
	}
	static ::System::Collections::Generic::Dictionary_2<::LIHFANAGOFI, ::System::Func_1<::UnityEngine::InputSystem::Sensor*>*>** StaticGet_DLPAOBDCKHH()
	{
		return (::System::Collections::Generic::Dictionary_2<::LIHFANAGOFI, ::System::Func_1<::UnityEngine::InputSystem::Sensor*>*>**)Il2CppClass::FromTypeDefinitionIndex(JIFKKLOAGCC_TypeDefinitionIndex)->GetStaticField(0x50C28);
	}
	::System::Collections::Generic::Dictionary_2<::LIHFANAGOFI, ::MOCIFGABPCK*>* DLKBEOLCIKM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIFKKLOAGCC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JIFKKLOAGCC__CCTOR_OFFSET))();
	}

	::JIFKKLOAGCC_NHAEDHIEIGI LPOPFIKHILC(::LIHFANAGOFI OMFIGFPFEGF, ::System::String* GDNBCIDDGGF)
	{
		return ((::JIFKKLOAGCC_NHAEDHIEIGI(*)(::PVOID, ::LIHFANAGOFI, ::System::String*))((::PBYTE)hIl2Cpp + JIFKKLOAGCC_LPOPFIKHILC_OFFSET))(this, OMFIGFPFEGF, GDNBCIDDGGF);
	}

	::JIFKKLOAGCC_NHAEDHIEIGI LPOPFIKHILC_1(::MoleMole::LogicAxis3DInputType GIGEFJLIOCB, ::System::String* GDNBCIDDGGF)
	{
		return ((::JIFKKLOAGCC_NHAEDHIEIGI(*)(::PVOID, ::MoleMole::LogicAxis3DInputType, ::System::String*))((::PBYTE)hIl2Cpp + JIFKKLOAGCC_LPOPFIKHILC_1_OFFSET))(this, GIGEFJLIOCB, GDNBCIDDGGF);
	}

	::JIFKKLOAGCC_NHAEDHIEIGI LPOPFIKHILC_2(::MoleMole::LogicAxis3DInputType JBJNCHLPFMG, ::MoleMole::LogicAxis3DInputType HBHBHACIHNI, ::System::String* GDNBCIDDGGF)
	{
		return ((::JIFKKLOAGCC_NHAEDHIEIGI(*)(::PVOID, ::MoleMole::LogicAxis3DInputType, ::MoleMole::LogicAxis3DInputType, ::System::String*))((::PBYTE)hIl2Cpp + JIFKKLOAGCC_LPOPFIKHILC_2_OFFSET))(this, JBJNCHLPFMG, HBHBHACIHNI, GDNBCIDDGGF);
	}

	::System::Void KFAKCBABMBB(::LIHFANAGOFI OMFIGFPFEGF, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::LIHFANAGOFI, ::System::String*))((::PBYTE)hIl2Cpp + JIFKKLOAGCC_KFAKCBABMBB_OFFSET))(this, OMFIGFPFEGF, GDNBCIDDGGF);
	}

	::System::Void BKJOBOJHKIH(::MoleMole::LogicAxis3DInputType GIGEFJLIOCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::LogicAxis3DInputType))((::PBYTE)hIl2Cpp + JIFKKLOAGCC_BKJOBOJHKIH_OFFSET))(this, GIGEFJLIOCB);
	}

	::System::Void MGNJOCIPPMI(::MoleMole::LogicAxis3DInputType GIGEFJLIOCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::LogicAxis3DInputType))((::PBYTE)hIl2Cpp + JIFKKLOAGCC_MGNJOCIPPMI_OFFSET))(this, GIGEFJLIOCB);
	}

	::System::Void MGNJOCIPPMI_1(::LIHFANAGOFI OMFIGFPFEGF)
	{
		return ((::System::Void(*)(::PVOID, ::LIHFANAGOFI))((::PBYTE)hIl2Cpp + JIFKKLOAGCC_MGNJOCIPPMI_1_OFFSET))(this, OMFIGFPFEGF);
	}

	::System::Void JGINCICLHPF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIFKKLOAGCC_JGINCICLHPF_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIFKKLOAGCC_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void BKJOBOJHKIH_1(::LIHFANAGOFI OMFIGFPFEGF)
	{
		return ((::System::Void(*)(::PVOID, ::LIHFANAGOFI))((::PBYTE)hIl2Cpp + JIFKKLOAGCC_BKJOBOJHKIH_1_OFFSET))(this, OMFIGFPFEGF);
	}
};
