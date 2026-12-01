#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FAJMPCJJGKO_LGHLOFFLCGP;
class PPKPJJMLIHG;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FAJMPCJJGKO_JGDLOOOMJKM_CLEMAJMLLJL_OFFSET UNITYSDK_OFFSET(0x1ACA7C40)
#define FAJMPCJJGKO_JGDLOOOMJKM_EDDGEJLKDAF_OFFSET UNITYSDK_OFFSET(0x1ACA7CD0)
#define FAJMPCJJGKO_JGDLOOOMJKM_MCPFJNLEMHC_OFFSET UNITYSDK_OFFSET(0x1ACA84A0)
#define FAJMPCJJGKO_JGDLOOOMJKM__CTOR_OFFSET UNITYSDK_OFFSET(0x1ACA7C30)

inline static constexpr unsigned int FAJMPCJJGKO_JGDLOOOMJKM_TypeDefinitionIndex = 90141;

class FAJMPCJJGKO_JGDLOOOMJKM : public ::System::Object
{
public:
	::FAJMPCJJGKO_LGHLOFFLCGP* JOKIHLJDNPP; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* JAMGONJKMIF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_JGDLOOOMJKM__CTOR_OFFSET))(this);
	}

	::System::Void CLEMAJMLLJL(::System::Collections::Generic::List_1<::System::UInt32>* EFLDMFCPIEJ, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* GOPIEPILDJH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_JGDLOOOMJKM_CLEMAJMLLJL_OFFSET))(this, EFLDMFCPIEJ, GOPIEPILDJH);
	}

	::System::Void EDDGEJLKDAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_JGDLOOOMJKM_EDDGEJLKDAF_OFFSET))(this);
	}

	::System::Void MCPFJNLEMHC(::PPKPJJMLIHG* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::PPKPJJMLIHG*))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_JGDLOOOMJKM_MCPFJNLEMHC_OFFSET))(this, KGJJFADDCOI);
	}
};
