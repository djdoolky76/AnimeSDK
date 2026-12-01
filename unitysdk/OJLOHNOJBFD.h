#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IMKDAACIGBN_HLHOLFGOIKG.h"

class IMKDAACIGBN;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OJLOHNOJBFD_FMEOGJNDPBG_OFFSET UNITYSDK_OFFSET(0x1C5BD630)
#define OJLOHNOJBFD_OHLPDJKDEOH_OFFSET UNITYSDK_OFFSET(0x1C5BD5A0)

inline static constexpr unsigned int OJLOHNOJBFD_TypeDefinitionIndex = 61652;

class OJLOHNOJBFD : public ::System::Object
{
public:
	static ::System::Void OHLPDJKDEOH(::IMKDAACIGBN* EJFCANHMDJF, ::IMKDAACIGBN_HLHOLFGOIKG LJGEBJMNBPI)
	{
		return ((::System::Void(*)(::IMKDAACIGBN*, ::IMKDAACIGBN_HLHOLFGOIKG))((::PBYTE)hIl2Cpp + OJLOHNOJBFD_OHLPDJKDEOH_OFFSET))(EJFCANHMDJF, LJGEBJMNBPI);
	}

	static ::System::Void FMEOGJNDPBG(::IMKDAACIGBN* EJFCANHMDJF, ::System::Collections::Generic::List_1<::System::Object*>* KCBCFMDCOFN)
	{
		return ((::System::Void(*)(::IMKDAACIGBN*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OJLOHNOJBFD_FMEOGJNDPBG_OFFSET))(EJFCANHMDJF, KCBCFMDCOFN);
	}
};
