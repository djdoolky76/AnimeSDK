#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EMACEHLLLCP_FDEBGJENCGN;
class HPJKMAGHPPF;
namespace System { template <typename T> class Action_1; }

#define EMACEHLLLCP_MMDFHMNKGBN_ICCNMBAGEBK_OFFSET UNITYSDK_OFFSET(0x156BBE20)
#define EMACEHLLLCP_MMDFHMNKGBN_LECLCNDMCIE_OFFSET UNITYSDK_OFFSET(0x156BBE70)
#define EMACEHLLLCP_MMDFHMNKGBN__CTOR_OFFSET UNITYSDK_OFFSET(0x156BBE10)

inline static constexpr unsigned int EMACEHLLLCP_MMDFHMNKGBN_TypeDefinitionIndex = 76617;

class EMACEHLLLCP_MMDFHMNKGBN : public ::System::Object
{
public:
	::EMACEHLLLCP_FDEBGJENCGN* JOKIHLJDNPP; // 0x10
	::System::Action_1<::System::Boolean>* KCHKGNGMBNJ; // 0x18
	::System::Boolean ICMJJGEAGLC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMACEHLLLCP_MMDFHMNKGBN__CTOR_OFFSET))(this);
	}

	::System::Void ICCNMBAGEBK(::HPJKMAGHPPF* OHNPCMHLJHL, ::System::Int32 ABOGDDMNFNI)
	{
		return ((::System::Void(*)(::PVOID, ::HPJKMAGHPPF*, ::System::Int32))((::PBYTE)hIl2Cpp + EMACEHLLLCP_MMDFHMNKGBN_ICCNMBAGEBK_OFFSET))(this, OHNPCMHLJHL, ABOGDDMNFNI);
	}

	::System::Void LECLCNDMCIE(::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EMACEHLLLCP_MMDFHMNKGBN_LECLCNDMCIE_OFFSET))(this, MDIDIAOPKEI);
	}
};
