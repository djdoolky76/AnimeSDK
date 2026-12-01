#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::IO { class FileStream; }

#define KEKAICPHLPJ_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1FC87A80)
#define KEKAICPHLPJ_BKPEGBMOCJK_OFFSET UNITYSDK_OFFSET(0x1FC874A0)
#define KEKAICPHLPJ_CMDDKGPJNKP_OFFSET UNITYSDK_OFFSET(0x1FC87710)
#define KEKAICPHLPJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1FC87910)
#define KEKAICPHLPJ_HKPOJJNFNAH_OFFSET UNITYSDK_OFFSET(0x1FC87540)
#define KEKAICPHLPJ_MIDNOIFLBMM_OFFSET UNITYSDK_OFFSET(0x1FC873A0)
#define KEKAICPHLPJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FC87A10)
#define KEKAICPHLPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC872E0)

inline static constexpr unsigned int KEKAICPHLPJ_TypeDefinitionIndex = 34985;

class KEKAICPHLPJ : public ::System::Object
{
public:
	::System::IO::FileStream* FCPCGPLLGAI; // 0x10
	::System::String* NBBFKCNFEJL; // 0x18
	::System::Boolean LJFMMNIJHPH; // 0x20
	::System::Boolean OJFNCOBLANK; // 0x21

	::System::Void _ctor(::System::IO::FileStream* FIMKNHPEOGL, ::System::String* PNMFOKAHPHG, ::System::Boolean BFFDPMPPADB)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::FileStream*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + KEKAICPHLPJ__CTOR_OFFSET))(this, FIMKNHPEOGL, PNMFOKAHPHG, BFFDPMPPADB);
	}

	::System::Boolean MIDNOIFLBMM(::System::Int64 IPBBIMKNHHA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + KEKAICPHLPJ_MIDNOIFLBMM_OFFSET))(this, IPBBIMKNHHA);
	}

	::System::Boolean HKPOJJNFNAH(::Il2CppArray<::System::Byte>* IJCHCEMGGAB, ::System::Int32 FEFLDILBLMD, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KEKAICPHLPJ_HKPOJJNFNAH_OFFSET))(this, IJCHCEMGGAB, FEFLDILBLMD, GFFMHPMPOKP);
	}

	::System::Boolean CMDDKGPJNKP(::Il2CppArray<::System::Byte>* IJCHCEMGGAB, ::System::Int32 FEFLDILBLMD, ::System::Int32 GFFMHPMPOKP, ::System::Int64 JGKNMFOJBHL)
	{
		return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Int64))((::PBYTE)hIl2Cpp + KEKAICPHLPJ_CMDDKGPJNKP_OFFSET))(this, IJCHCEMGGAB, FEFLDILBLMD, GFFMHPMPOKP, JGKNMFOJBHL);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEKAICPHLPJ_DISPOSE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEKAICPHLPJ_TOSTRING_OFFSET))(this);
	}

	::System::Void BKPEGBMOCJK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEKAICPHLPJ_BKPEGBMOCJK_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEKAICPHLPJ_BAFJFFOCDAC_OFFSET))(this);
	}
};
