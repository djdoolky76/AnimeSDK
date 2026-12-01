#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILIGGJKFFHF.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FNACMBDACFA.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EBOPMPOCHOI_IAMNAEBKOIG_OFFSET UNITYSDK_OFFSET(0x1A6BEF60)
#define EBOPMPOCHOI_MHLCCIGCJFD_OFFSET UNITYSDK_OFFSET(0x1A6BF0D0)
#define EBOPMPOCHOI__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6BEF30)

inline static constexpr unsigned int EBOPMPOCHOI_TypeDefinitionIndex = 14392;

class EBOPMPOCHOI : public ::ILIGGJKFFHF
{
public:
	::UnityEngine::Vector3 IKJBMDGGOHL; // 0x98
	::System::Boolean JEOFHIBLBNO; // 0xA4

	::System::Void _ctor(::FNACMBDACFA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FNACMBDACFA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EBOPMPOCHOI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::UnityEngine::Vector3 IAMNAEBKOIG()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EBOPMPOCHOI_IAMNAEBKOIG_OFFSET))(this);
	}

	static ::System::Collections::Generic::List_1<::System::String*>* MHLCCIGCJFD(::System::String* KBOLAOHHOPB)
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + EBOPMPOCHOI_MHLCCIGCJFD_OFFSET))(KBOLAOHHOPB);
	}
};
