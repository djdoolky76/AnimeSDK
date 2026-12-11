#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/A0D0E6602D90BD4E_FBB9A87B947D9F71.h"

class A0D0E6602D90BD4E;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define A0D0E6602D90BD4E_AAB9A96CD48160D4_A21B68012659E4D0_OFFSET UNITYSDK_OFFSET(0xA02E250)
#define A0D0E6602D90BD4E_AAB9A96CD48160D4_A364A7C4AB687530_OFFSET UNITYSDK_OFFSET(0xA02E210)
#define A0D0E6602D90BD4E_AAB9A96CD48160D4_AD09256B6BCC1971_OFFSET UNITYSDK_OFFSET(0xA02E230)
#define A0D0E6602D90BD4E_AAB9A96CD48160D4_B115913FD4B53240_OFFSET UNITYSDK_OFFSET(0xA02E3D0)
#define A0D0E6602D90BD4E_AAB9A96CD48160D4_BE00F8AF0060A146_OFFSET UNITYSDK_OFFSET(0xA02E290)
#define A0D0E6602D90BD4E_AAB9A96CD48160D4_E5182DE024E0A7A7_OFFSET UNITYSDK_OFFSET(0xA02E270)
#define A0D0E6602D90BD4E_AAB9A96CD48160D4_F4F11DC50CE7F217_OFFSET UNITYSDK_OFFSET(0xA02E490)
#define A0D0E6602D90BD4E_AAB9A96CD48160D4__CTOR_OFFSET UNITYSDK_OFFSET(0xA02A930)

inline static constexpr unsigned int A0D0E6602D90BD4E_AAB9A96CD48160D4_TypeDefinitionIndex = 23734;

class A0D0E6602D90BD4E_AAB9A96CD48160D4 : public ::System::Object
{
public:
	::System::Collections::Generic::Queue_1<::System::Object*>* E366EE6099C6FBAF; // 0x10
	::System::Collections::Generic::List_1<::System::UInt64>* B29508729AB1B1D8; // 0x18
	::A0D0E6602D90BD4E* AA08B3319D79AF74; // 0x20
	::System::Collections::Generic::Queue_1<::System::UInt64>* B0053736CFBE3EEF; // 0x28

	::System::Void _ctor(::A0D0E6602D90BD4E* B9480CA17D5C4EE5)
	{
		return ((::System::Void(*)(::PVOID, ::A0D0E6602D90BD4E*))((::PBYTE)hIl2Cpp + A0D0E6602D90BD4E_AAB9A96CD48160D4__CTOR_OFFSET))(this, B9480CA17D5C4EE5);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* A364A7C4AB687530()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A0D0E6602D90BD4E_AAB9A96CD48160D4_A364A7C4AB687530_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::List_1<::System::UInt64>*>* AD09256B6BCC1971()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::List_1<::System::UInt64>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A0D0E6602D90BD4E_AAB9A96CD48160D4_AD09256B6BCC1971_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::System::Object*>*>* A21B68012659E4D0()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A0D0E6602D90BD4E_AAB9A96CD48160D4_A21B68012659E4D0_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::List_1<::System::Object*>*>* E5182DE024E0A7A7()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::List_1<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A0D0E6602D90BD4E_AAB9A96CD48160D4_E5182DE024E0A7A7_OFFSET))(this);
	}

	::System::Void BE00F8AF0060A146(::A0D0E6602D90BD4E_FBB9A87B947D9F71 A1F6359A2BF3C635)
	{
		return ((::System::Void(*)(::PVOID, ::A0D0E6602D90BD4E_FBB9A87B947D9F71))((::PBYTE)hIl2Cpp + A0D0E6602D90BD4E_AAB9A96CD48160D4_BE00F8AF0060A146_OFFSET))(this, A1F6359A2BF3C635);
	}

	::System::Void B115913FD4B53240(::System::UInt64 F7A7DF1C51C5F3BB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A0D0E6602D90BD4E_AAB9A96CD48160D4_B115913FD4B53240_OFFSET))(this, F7A7DF1C51C5F3BB);
	}

	::System::Void F4F11DC50CE7F217()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0D0E6602D90BD4E_AAB9A96CD48160D4_F4F11DC50CE7F217_OFFSET))(this);
	}
};
