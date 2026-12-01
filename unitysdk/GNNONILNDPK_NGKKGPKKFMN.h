#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GNNONILNDPK_NGKKGPKKFMN_FIIEEODMELH_OFFSET UNITYSDK_OFFSET(0x1301C5F0)
#define GNNONILNDPK_NGKKGPKKFMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1301C5E0)

inline static constexpr unsigned int GNNONILNDPK_NGKKGPKKFMN_TypeDefinitionIndex = 76264;

class GNNONILNDPK_NGKKGPKKFMN : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* GLCDBEJNPCM; // 0x10
	::System::Int32 KBFHEKCBHPN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNNONILNDPK_NGKKGPKKFMN__CTOR_OFFSET))(this);
	}

	::System::Int32 FIIEEODMELH(::System::Object* ICKAIFKLGFP, ::System::Object* NOCOFGCPCAP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + GNNONILNDPK_NGKKGPKKFMN_FIIEEODMELH_OFFSET))(this, ICKAIFKLGFP, NOCOFGCPCAP);
	}
};
