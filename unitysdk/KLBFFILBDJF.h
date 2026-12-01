#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJKKBHABLKN.h"

#define KLBFFILBDJF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1FC78E50)
#define KLBFFILBDJF_HKPOJJNFNAH_OFFSET UNITYSDK_OFFSET(0x1FC78600)
#define KLBFFILBDJF__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1FC72D30)
#define KLBFFILBDJF__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC78100)

inline static constexpr unsigned int KLBFFILBDJF_TypeDefinitionIndex = 34981;

class KLBFFILBDJF : public ::FJKKBHABLKN
{
public:
	::Il2CppArray<::System::Byte>* KAACPAGPPIF; // 0x10
	::System::Int64 KODELEGBLBE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLBFFILBDJF__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::Il2CppArray<::System::Byte>* EBKGGGDEHMD, ::System::Int64 LGNAEJNKFLN)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int64))((::PBYTE)hIl2Cpp + KLBFFILBDJF__CTOR_1_OFFSET))(this, EBKGGGDEHMD, LGNAEJNKFLN);
	}

	::System::Int64 HKPOJJNFNAH(::System::Int64 OFPKANOIGHM, ::Il2CppArray<::System::Byte>* NDKOKFLHMAP, ::System::Int32 FEFLDILBLMD, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Int64(*)(::PVOID, ::System::Int64, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KLBFFILBDJF_HKPOJJNFNAH_OFFSET))(this, OFPKANOIGHM, NDKOKFLHMAP, FEFLDILBLMD, GFFMHPMPOKP);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLBFFILBDJF_DISPOSE_OFFSET))(this);
	}
};
