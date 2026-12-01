#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPCNIHMCOLI.h"
#include "unitysdk/System/Object.h"

class FJKKBHABLKN;
namespace System { class String; }

#define BIMGLANMICM_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1FC78E10)
#define BIMGLANMICM_BIMJINBACKC_OFFSET UNITYSDK_OFFSET(0x1FC78140)
#define BIMGLANMICM_BKPEGBMOCJK_OFFSET UNITYSDK_OFFSET(0x1FC78510)
#define BIMGLANMICM_CMDDKGPJNKP_OFFSET UNITYSDK_OFFSET(0x1FC78810)
#define BIMGLANMICM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1FC73690)
#define BIMGLANMICM_EMBIOJNOCJG_OFFSET UNITYSDK_OFFSET(0x1FC785B0)
#define BIMGLANMICM_HKPOJJNFNAH_OFFSET UNITYSDK_OFFSET(0x1FC78250)
#define BIMGLANMICM_MIDNOIFLBMM_OFFSET UNITYSDK_OFFSET(0x1FC787B0)
#define BIMGLANMICM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FC781E0)
#define BIMGLANMICM__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC72D70)

inline static constexpr unsigned int BIMGLANMICM_TypeDefinitionIndex = 34995;

class BIMGLANMICM : public ::System::Object
{
public:
	::FJKKBHABLKN* BMGHOAPOMMH; // 0x10
	::System::Boolean OJFNCOBLANK; // 0x18
	::System::Byte _padding0[0x3];
	::NPCNIHMCOLI JEJEJLNMGFD; // 0x1C
	::System::Int64 MHLILJEPIAO; // 0x20

	::System::Void _ctor(::FJKKBHABLKN* PHHDCIKMJBO, ::NPCNIHMCOLI DGPCPDGKMAL)
	{
		return ((::System::Void(*)(::PVOID, ::FJKKBHABLKN*, ::NPCNIHMCOLI))((::PBYTE)hIl2Cpp + BIMGLANMICM__CTOR_OFFSET))(this, PHHDCIKMJBO, DGPCPDGKMAL);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIMGLANMICM_DISPOSE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIMGLANMICM_TOSTRING_OFFSET))(this);
	}

	::System::Boolean HKPOJJNFNAH(::Il2CppArray<::System::Byte>* IJCHCEMGGAB, ::System::Int32 FEFLDILBLMD, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BIMGLANMICM_HKPOJJNFNAH_OFFSET))(this, IJCHCEMGGAB, FEFLDILBLMD, GFFMHPMPOKP);
	}

	::System::Boolean CMDDKGPJNKP(::Il2CppArray<::System::Byte>* IJCHCEMGGAB, ::System::Int32 FEFLDILBLMD, ::System::Int32 GFFMHPMPOKP, ::System::Int64 JGKNMFOJBHL)
	{
		return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Int64))((::PBYTE)hIl2Cpp + BIMGLANMICM_CMDDKGPJNKP_OFFSET))(this, IJCHCEMGGAB, FEFLDILBLMD, GFFMHPMPOKP, JGKNMFOJBHL);
	}

	::System::Boolean MIDNOIFLBMM(::System::Int64 IPBBIMKNHHA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + BIMGLANMICM_MIDNOIFLBMM_OFFSET))(this, IPBBIMKNHHA);
	}

	::System::Boolean EMBIOJNOCJG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BIMGLANMICM_EMBIOJNOCJG_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIMGLANMICM_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void BIMJINBACKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIMGLANMICM_BIMJINBACKC_OFFSET))(this);
	}

	::System::Void BKPEGBMOCJK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIMGLANMICM_BKPEGBMOCJK_OFFSET))(this);
	}
};
