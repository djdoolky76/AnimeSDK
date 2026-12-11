#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EADD547BFCB0537C;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FAC10AE78ED820BC_B04B14E3238A1893_OFFSET UNITYSDK_OFFSET(0x856E9F0)
#define FAC10AE78ED820BC_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0x856EDE0)
#define FAC10AE78ED820BC_BB4CDBE11955ECB2_OFFSET UNITYSDK_OFFSET(0x856F600)
#define FAC10AE78ED820BC_F7B758EF0445845D_OFFSET UNITYSDK_OFFSET(0x856EEB0)
#define FAC10AE78ED820BC_FFB86C725ABFD310_OFFSET UNITYSDK_OFFSET(0x856EC10)
#define FAC10AE78ED820BC__CTOR_OFFSET UNITYSDK_OFFSET(0x856EBC0)

inline static constexpr unsigned int FAC10AE78ED820BC_TypeDefinitionIndex = 32;

class FAC10AE78ED820BC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* E164BE6DB3659780; // 0x10
	::EADD547BFCB0537C* E0B0F1C056951E97; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAC10AE78ED820BC__CTOR_OFFSET))(this);
	}

	::System::Void B04B14E3238A1893()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAC10AE78ED820BC_B04B14E3238A1893_OFFSET))(this);
	}

	::System::Void FFB86C725ABFD310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAC10AE78ED820BC_FFB86C725ABFD310_OFFSET))(this);
	}

	::System::Void B973BED23CE36160(::EADD547BFCB0537C* B809A3C0F078FED2, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::EADD547BFCB0537C*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FAC10AE78ED820BC_B973BED23CE36160_OFFSET))(this, B809A3C0F078FED2, B3D271288425E9AB);
	}

	::System::Void F7B758EF0445845D(::System::UInt32 E15AC0B2FFA81920, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>* A108B30A67B57E3D, ::System::Boolean E1B01AF6650F75CF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + FAC10AE78ED820BC_F7B758EF0445845D_OFFSET))(this, E15AC0B2FFA81920, A108B30A67B57E3D, E1B01AF6650F75CF);
	}

	::System::Void BB4CDBE11955ECB2(::System::UInt32 BCA40C4DE3E6CE2F, ::System::Boolean E1B01AF6650F75CF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + FAC10AE78ED820BC_BB4CDBE11955ECB2_OFFSET))(this, BCA40C4DE3E6CE2F, E1B01AF6650F75CF);
	}
};
