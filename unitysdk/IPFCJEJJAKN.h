#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"
#include "unitysdk/UnityEngine/LayerMask.h"

class INBIFBBJNMN;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }

#define IPFCJEJJAKN_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x17842C60)
#define IPFCJEJJAKN_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x178430F0)
#define IPFCJEJJAKN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x17842E80)
#define IPFCJEJJAKN__CTOR_OFFSET UNITYSDK_OFFSET(0x17842DD0)

inline static constexpr unsigned int IPFCJEJJAKN_TypeDefinitionIndex = 64104;

class IPFCJEJJAKN : public ::LNPHFPJPOHO
{
public:
	::INBIFBBJNMN* GCEMHLDNCGE; // 0x90
	::Il2CppArray<::UnityEngine::Collider*>* GDAFBIIAAON; // 0x98
	::System::Collections::Generic::List_1<::System::Object*>* JABFJFPPBCA; // 0xA0
	::System::Collections::Generic::HashSet_1<::System::Int32>* GIKHDJMKCPF; // 0xA8
	::System::Boolean CKJODCBHOHA; // 0xB0
	::System::Boolean DNBIMNLNGGE; // 0xB1
	::System::Byte _padding0[0x2];
	::UnityEngine::LayerMask MHIKHABAIFE; // 0xB4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPFCJEJJAKN__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPFCJEJJAKN_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPFCJEJJAKN_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPFCJEJJAKN_DMCMALDCCNL_OFFSET))(this);
	}
};
