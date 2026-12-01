#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDFACCLFDIE.h"
#include "unitysdk/System/Object.h"

class FAJMPCJJGKO_FKFLLPGPNBI;
class PPKPJJMLIHG;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FAJMPCJJGKO_IALEEGEEJFD_BAKGHKFHMML_OFFSET UNITYSDK_OFFSET(0x19A6BB90)
#define FAJMPCJJGKO_IALEEGEEJFD_PEAKEPHOKJE_OFFSET UNITYSDK_OFFSET(0x19A6BAF0)
#define FAJMPCJJGKO_IALEEGEEJFD__CTOR_OFFSET UNITYSDK_OFFSET(0x19A6BAE0)

inline static constexpr unsigned int FAJMPCJJGKO_IALEEGEEJFD_TypeDefinitionIndex = 90125;

class FAJMPCJJGKO_IALEEGEEJFD : public ::System::Object
{
public:
	::GDFACCLFDIE GPMEKDAFLFA; // 0x10
	::FAJMPCJJGKO_FKFLLPGPNBI* FKJKLFMLNDC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_IALEEGEEJFD__CTOR_OFFSET))(this);
	}

	::System::Void PEAKEPHOKJE(::PPKPJJMLIHG* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::PPKPJJMLIHG*))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_IALEEGEEJFD_PEAKEPHOKJE_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void BAKGHKFHMML(::System::Collections::Generic::List_1<::System::UInt32>* EFLDMFCPIEJ, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* GOPIEPILDJH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_IALEEGEEJFD_BAKGHKFHMML_OFFSET))(this, EFLDMFCPIEJ, GOPIEPILDJH);
	}
};
