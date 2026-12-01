#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ReadOnlyNativeVariable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/NativeMemoryRequestHandle.h"

class OHMCBFFKOAA;
namespace Foundation { class NativeMemory; }
namespace Foundation { class NativeMemoryBuilder; }

#define NPCLADDGMAO_BHIMCNNFCME_OFFSET UNITYSDK_OFFSET(0x71AB10)
#define NPCLADDGMAO_GDJNIDJNOBM_OFFSET UNITYSDK_OFFSET(0x71AB50)
#define NPCLADDGMAO_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x71AB40)
#define NPCLADDGMAO_LAEGAKPIIME_OFFSET UNITYSDK_OFFSET(0x12056A20)
#define NPCLADDGMAO_NMOEGCALHHN_OFFSET UNITYSDK_OFFSET(0x71AB90)
#define NPCLADDGMAO_PBDKKEODFLN_OFFSET UNITYSDK_OFFSET(0x12056A50)
#define NPCLADDGMAO_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x71ABD0)
#define NPCLADDGMAO__CCTOR_OFFSET UNITYSDK_OFFSET(0x12056510)
#define NPCLADDGMAO__CTOR_OFFSET UNITYSDK_OFFSET(0x71AB00)

inline static constexpr unsigned int NPCLADDGMAO_TypeDefinitionIndex = 43546;

struct alignas(8) NPCLADDGMAO
{
	static ::NPCLADDGMAO* StaticGet_OHKEJAAEFID()
	{
		return (::NPCLADDGMAO*)Il2CppClass::FromTypeDefinitionIndex(NPCLADDGMAO_TypeDefinitionIndex)->GetStaticField(0x12D50);
	}
	::Foundation::ReadOnlyNativeVariable_1<::System::Double> CANECMLEFMG; // 0x10
	::System::Byte _padding0[0x8];
	::Foundation::ReadOnlyNativeVariable_1<::System::Double> FKJAFDECPOB; // 0x20
	::System::Byte _padding1[0x8];
	::Foundation::ReadOnlyNativeVariable_1<::System::Int32> KDONHKGAMKP; // 0x30

	::System::Void _ctor(::Foundation::NativeMemory* MHJNJEMEPHH, ::Il2CppArray<::Foundation::NativeMemoryRequestHandle>* BKEANOPMKPD)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::NativeMemory*, ::Il2CppArray<::Foundation::NativeMemoryRequestHandle>*))((::PBYTE)hIl2Cpp + NPCLADDGMAO__CTOR_OFFSET))(this, MHJNJEMEPHH, BKEANOPMKPD);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCLADDGMAO__CCTOR_OFFSET))();
	}

	::System::Int32 BHIMCNNFCME()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCLADDGMAO_BHIMCNNFCME_OFFSET))(this);
	}

	::System::Void ILENMDENOMI(::OHMCBFFKOAA* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::OHMCBFFKOAA*))((::PBYTE)hIl2Cpp + NPCLADDGMAO_ILENMDENOMI_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Double GDJNIDJNOBM()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCLADDGMAO_GDJNIDJNOBM_OFFSET))(this);
	}

	/*
	static ::NPCLADDGMAO LAEGAKPIIME(::Foundation::NativeMemory* MHJNJEMEPHH, ::Il2CppArray<::Foundation::NativeMemoryRequestHandle>* BKEANOPMKPD)
	{
		return ((::NPCLADDGMAO(*)(::Foundation::NativeMemory*, ::Il2CppArray<::Foundation::NativeMemoryRequestHandle>*))((::PBYTE)hIl2Cpp + NPCLADDGMAO_LAEGAKPIIME_OFFSET))(MHJNJEMEPHH, BKEANOPMKPD);
	}
	*/

	static ::Il2CppArray<::Foundation::NativeMemoryRequestHandle>* PBDKKEODFLN(::Foundation::NativeMemoryBuilder* EGCKBJEDPEB)
	{
		return ((::Il2CppArray<::Foundation::NativeMemoryRequestHandle>*(*)(::Foundation::NativeMemoryBuilder*))((::PBYTE)hIl2Cpp + NPCLADDGMAO_PBDKKEODFLN_OFFSET))(EGCKBJEDPEB);
	}

	::System::Double NMOEGCALHHN()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCLADDGMAO_NMOEGCALHHN_OFFSET))(this);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCLADDGMAO_PPFGMLPJOJM_OFFSET))(this);
	}
};
