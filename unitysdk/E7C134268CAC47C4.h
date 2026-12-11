#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EBB0FA1EFA4450B9;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::IO { class BinaryReader; }
namespace System::IO { class BinaryWriter; }

#define E7C134268CAC47C4_AE07F2E627EB9021_OFFSET UNITYSDK_OFFSET(0x870EFE0)
#define E7C134268CAC47C4_E4CC7B4606EA5E5D_OFFSET UNITYSDK_OFFSET(0x870E110)
#define E7C134268CAC47C4_F4904718840154DD_OFFSET UNITYSDK_OFFSET(0x870DE20)
#define E7C134268CAC47C4_F86103CA4AA7A157_OFFSET UNITYSDK_OFFSET(0x870E680)

inline static constexpr unsigned int E7C134268CAC47C4_TypeDefinitionIndex = 19104;

class E7C134268CAC47C4 : public ::System::Object
{
public:
	// static const ::System::UInt32 E91FCC0AD8319977 = 0x42424B54; // 0x0
	// static const ::System::Byte F03977F4D324E0E4 = 0x2; // 0x0

	static ::System::Void F4904718840154DD(::System::IO::BinaryWriter* FA30CB9475971A48, ::EBB0FA1EFA4450B9* AE9AFA4C0B73C141)
	{
		return ((::System::Void(*)(::System::IO::BinaryWriter*, ::EBB0FA1EFA4450B9*))((::PBYTE)hIl2Cpp + E7C134268CAC47C4_F4904718840154DD_OFFSET))(FA30CB9475971A48, AE9AFA4C0B73C141);
	}

	static ::Il2CppArray<::System::Byte>* E4CC7B4606EA5E5D(::System::UInt32 F88DF19A2B03106E, ::System::Collections::Generic::IReadOnlyList_1<::EBB0FA1EFA4450B9*>* A1E3BE71086D4685)
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::EBB0FA1EFA4450B9*>*))((::PBYTE)hIl2Cpp + E7C134268CAC47C4_E4CC7B4606EA5E5D_OFFSET))(F88DF19A2B03106E, A1E3BE71086D4685);
	}

	static ::System::Boolean F86103CA4AA7A157(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::UInt32& F88DF19A2B03106E, ::System::Collections::Generic::List_1<::EBB0FA1EFA4450B9*>*& A1E3BE71086D4685)
	{
		return ((::System::Boolean(*)(::Il2CppArray<::System::Byte>*, ::System::UInt32&, ::System::Collections::Generic::List_1<::EBB0FA1EFA4450B9*>*&))((::PBYTE)hIl2Cpp + E7C134268CAC47C4_F86103CA4AA7A157_OFFSET))(E3FEC88589E9A39C, F88DF19A2B03106E, A1E3BE71086D4685);
	}

	static ::EBB0FA1EFA4450B9* AE07F2E627EB9021(::System::IO::BinaryReader* AE218F7B6DB3A24C)
	{
		return ((::EBB0FA1EFA4450B9*(*)(::System::IO::BinaryReader*))((::PBYTE)hIl2Cpp + E7C134268CAC47C4_AE07F2E627EB9021_OFFSET))(AE218F7B6DB3A24C);
	}
};
