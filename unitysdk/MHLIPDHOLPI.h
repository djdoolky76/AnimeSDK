#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define MHLIPDHOLPI_ALPIPDCJHFP_OFFSET UNITYSDK_OFFSET(0x15660A60)
#define MHLIPDHOLPI_BCLANIOFJNJ_OFFSET UNITYSDK_OFFSET(0x15660A70)
#define MHLIPDHOLPI_CBLFAGODBLC_OFFSET UNITYSDK_OFFSET(0x15660980)
#define MHLIPDHOLPI_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x156608F0)
#define MHLIPDHOLPI_GEJFDMAKBNE_OFFSET UNITYSDK_OFFSET(0x15660B10)
#define MHLIPDHOLPI_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x15660A80)
#define MHLIPDHOLPI_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x15660990)
#define MHLIPDHOLPI__CCTOR_OFFSET UNITYSDK_OFFSET(0x15660870)
#define MHLIPDHOLPI__CTOR_OFFSET UNITYSDK_OFFSET(0x156608E0)

inline static constexpr unsigned int MHLIPDHOLPI_TypeDefinitionIndex = 43034;

class MHLIPDHOLPI : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x4F; // 0x0
	::Il2CppArray<::System::String*>* IMLJKBDLJOH; // 0x20
	::System::String* EJEGKLOKJGA; // 0x28
	::System::UInt32 _NEEHOIHHFBJ_k__BackingField; // 0x30
	::System::Boolean LJNGMGPFHGF; // 0x34
	::System::Byte _padding0[0x3];
	::System::UInt32 _OMBLLFMHPAN_k__BackingField; // 0x38

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MHLIPDHOLPI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLIPDHOLPI__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLIPDHOLPI_EAEJNPPEELA_OFFSET))(this);
	}

	::System::UInt32 CBLFAGODBLC()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLIPDHOLPI_CBLFAGODBLC_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 JJOOFJBBHOO, ::System::UInt32 IPLCMEJLAFF, ::System::UInt32 BGNDIHNHOFA, ::System::String* EJEGKLOKJGA, ::Il2CppArray<::System::String*>* IMLJKBDLJOH, ::System::Boolean BHABANLOHKK)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MHLIPDHOLPI_PJPMNEMEHCJ_OFFSET))(this, JJOOFJBBHOO, IPLCMEJLAFF, BGNDIHNHOFA, EJEGKLOKJGA, IMLJKBDLJOH, BHABANLOHKK);
	}

	::System::UInt32 ALPIPDCJHFP()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLIPDHOLPI_ALPIPDCJHFP_OFFSET))(this);
	}

	::System::Void BCLANIOFJNJ(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MHLIPDHOLPI_BCLANIOFJNJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLIPDHOLPI_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void GEJFDMAKBNE(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MHLIPDHOLPI_GEJFDMAKBNE_OFFSET))(this, HNKPIJBBEMN);
	}
};
