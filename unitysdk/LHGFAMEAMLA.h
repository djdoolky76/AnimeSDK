#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIJMPNPGBCG.h"
#include "unitysdk/System/Object.h"

class JBDPPEEJHEJ;
class MBDHHHHDMHD;
namespace System::IO { class Stream; }

#define LHGFAMEAMLA_BDJELACJBIP_OFFSET UNITYSDK_OFFSET(0x20CBD280)
#define LHGFAMEAMLA_BGLAKAGMGAO_OFFSET UNITYSDK_OFFSET(0x20CBD260)
#define LHGFAMEAMLA_BONPNJMMIPB_OFFSET UNITYSDK_OFFSET(0x20CB2B00)
#define LHGFAMEAMLA_CBNKKFIIOBC_OFFSET UNITYSDK_OFFSET(0x20CBD250)
#define LHGFAMEAMLA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20CBD210)
#define LHGFAMEAMLA_FFFEIPACJMN_OFFSET UNITYSDK_OFFSET(0x20CBD370)
#define LHGFAMEAMLA_HNLHDFOOAAI_OFFSET UNITYSDK_OFFSET(0x20CBD270)
#define LHGFAMEAMLA_IONJOKMFNOH_OFFSET UNITYSDK_OFFSET(0x20CBD380)
#define LHGFAMEAMLA_LLKGBBKBLEB_OFFSET UNITYSDK_OFFSET(0x20CBD360)
#define LHGFAMEAMLA_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x20CBD320)
#define LHGFAMEAMLA_PEMNFGOJIAI_OFFSET UNITYSDK_OFFSET(0x20CBD1B0)
#define LHGFAMEAMLA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x20CBCF90)
#define LHGFAMEAMLA__CTOR_2_OFFSET UNITYSDK_OFFSET(0x20CBD0B0)
#define LHGFAMEAMLA__CTOR_OFFSET UNITYSDK_OFFSET(0x20CBCF40)

inline static constexpr unsigned int LHGFAMEAMLA_TypeDefinitionIndex = 18859;

class LHGFAMEAMLA : public ::System::Object
{
public:
	::AIJMPNPGBCG BAOFJNDGGCL; // 0x10
	::System::IO::Stream* DNDEDPBHDOD; // 0x98
	::Il2CppArray<::System::Byte>* EBKGGGDEHMD; // 0xA0
	::Il2CppArray<::System::Byte>* CKHFIGMMDID; // 0xA8
	::System::Boolean KMJDMNNKMKK; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHGFAMEAMLA__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::Il2CppArray<::System::Byte>* EBKGGGDEHMD)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LHGFAMEAMLA__CTOR_1_OFFSET))(this, EBKGGGDEHMD);
	}

	::System::Void _ctor_2(::System::IO::Stream* DNDEDPBHDOD, ::Il2CppArray<::System::Byte>* EBKGGGDEHMD, ::System::Int32 HNBDBNHCFJC, ::System::Int32 OGAKJFPDPBI, ::System::Boolean KMJDMNNKMKK)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + LHGFAMEAMLA__CTOR_2_OFFSET))(this, DNDEDPBHDOD, EBKGGGDEHMD, HNBDBNHCFJC, OGAKJFPDPBI, KMJDMNNKMKK);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHGFAMEAMLA_DISPOSE_OFFSET))(this);
	}

	::System::Void CBNKKFIIOBC(::MBDHHHHDMHD* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MBDHHHHDMHD*))((::PBYTE)hIl2Cpp + LHGFAMEAMLA_CBNKKFIIOBC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BGLAKAGMGAO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LHGFAMEAMLA_BGLAKAGMGAO_OFFSET))(this, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Byte>* HNLHDFOOAAI()
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHGFAMEAMLA_HNLHDFOOAAI_OFFSET))(this);
	}

	::System::Void BDJELACJBIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHGFAMEAMLA_BDJELACJBIP_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHGFAMEAMLA_OCBKAGJIFII_OFFSET))(this);
	}

	::System::IO::Stream* LLKGBBKBLEB()
	{
		return ((::System::IO::Stream*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHGFAMEAMLA_LLKGBBKBLEB_OFFSET))(this);
	}

	::System::Void BONPNJMMIPB(::JBDPPEEJHEJ* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::JBDPPEEJHEJ*))((::PBYTE)hIl2Cpp + LHGFAMEAMLA_BONPNJMMIPB_OFFSET))(this, BCEPDKEODDN);
	}

	::AIJMPNPGBCG& FFFEIPACJMN()
	{
		return ((::AIJMPNPGBCG&(*)(::PVOID))((::PBYTE)hIl2Cpp + LHGFAMEAMLA_FFFEIPACJMN_OFFSET))(this);
	}

	::System::Void IONJOKMFNOH(::Il2CppArray<::System::Byte>* EBKGGGDEHMD, ::System::Int32 FEFLDILBLMD, ::System::Int32 LGNAEJNKFLN)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LHGFAMEAMLA_IONJOKMFNOH_OFFSET))(this, EBKGGGDEHMD, FEFLDILBLMD, LGNAEJNKFLN);
	}

	::Il2CppArray<::System::Byte>* PEMNFGOJIAI()
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHGFAMEAMLA_PEMNFGOJIAI_OFFSET))(this);
	}
};
