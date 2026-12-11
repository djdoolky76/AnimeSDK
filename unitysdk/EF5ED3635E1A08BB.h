#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardKey.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EF5ED3635E1A08BB_A2A07009606FEC3C_OFFSET UNITYSDK_OFFSET(0xAF00F30)
#define EF5ED3635E1A08BB_A436914214289521_OFFSET UNITYSDK_OFFSET(0xAF017C0)
#define EF5ED3635E1A08BB_A63EBBE2AF894E37_OFFSET UNITYSDK_OFFSET(0xAF01560)
#define EF5ED3635E1A08BB_B3DBB11ED96B4229_OFFSET UNITYSDK_OFFSET(0xAF01550)
#define EF5ED3635E1A08BB_B69A998A3D0A5563_OFFSET UNITYSDK_OFFSET(0xAF012D0)
#define EF5ED3635E1A08BB_B6F798BF846937DF_OFFSET UNITYSDK_OFFSET(0xAF00B10)
#define EF5ED3635E1A08BB_B8630C005F02BFF3_OFFSET UNITYSDK_OFFSET(0xAF008C0)
#define EF5ED3635E1A08BB_E4389C1B3053126D_OFFSET UNITYSDK_OFFSET(0xAF017A0)
#define EF5ED3635E1A08BB_E772449E28196611_OFFSET UNITYSDK_OFFSET(0xAF00D60)
#define EF5ED3635E1A08BB_EB9420B9E5D666E6_OFFSET UNITYSDK_OFFSET(0xAF008B0)
#define EF5ED3635E1A08BB_EC1475E2515E0848_OFFSET UNITYSDK_OFFSET(0xAF011C0)
#define EF5ED3635E1A08BB_F688C6DEE8C015BF_OFFSET UNITYSDK_OFFSET(0xAF00E00)
#define EF5ED3635E1A08BB_FA6C048D31375A99_OFFSET UNITYSDK_OFFSET(0xAF017D0)
#define EF5ED3635E1A08BB_FFD1AA1135B4375A_OFFSET UNITYSDK_OFFSET(0xAF009F0)
#define EF5ED3635E1A08BB__CTOR_OFFSET UNITYSDK_OFFSET(0xAF01390)

inline static constexpr unsigned int EF5ED3635E1A08BB_TypeDefinitionIndex = 676;

class EF5ED3635E1A08BB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* A5AD7759CC0E277B; // 0x10
	::System::Collections::Generic::HashSet_1<::System::UInt32>* A2BAF2D85D0480B6; // 0x18
	::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardKey>* F07BC2C2B9C78796; // 0x20
	::System::Collections::Generic::List_1<::System::String*>* F751C2E564311194; // 0x28
	::System::UInt32 A7EBBD13ABE6F281; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF5ED3635E1A08BB__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* EB9420B9E5D666E6()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EF5ED3635E1A08BB_EB9420B9E5D666E6_OFFSET))(this);
	}

	::System::String* B8630C005F02BFF3(::System::UInt32 A4976DFCF4542F84)
	{
		return ((::System::String*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EF5ED3635E1A08BB_B8630C005F02BFF3_OFFSET))(this, A4976DFCF4542F84);
	}

	::System::Void B6F798BF846937DF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF5ED3635E1A08BB_B6F798BF846937DF_OFFSET))(this);
	}

	::System::UInt32 E772449E28196611()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EF5ED3635E1A08BB_E772449E28196611_OFFSET))(this);
	}

	::System::String* F688C6DEE8C015BF(::System::UInt32 A4976DFCF4542F84)
	{
		return ((::System::String*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EF5ED3635E1A08BB_F688C6DEE8C015BF_OFFSET))(this, A4976DFCF4542F84);
	}

	::System::Void A2A07009606FEC3C(::System::String* ADE16ED606CE9924, ::miHoYo::HYG::DataSharing::BlackboardKey A4976DFCF4542F84)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::DataSharing::BlackboardKey))((::PBYTE)hIl2Cpp + EF5ED3635E1A08BB_A2A07009606FEC3C_OFFSET))(this, ADE16ED606CE9924, A4976DFCF4542F84);
	}

	::System::Void EC1475E2515E0848(::System::UInt32 A4976DFCF4542F84, ::System::String* E2942BE894ED5B6A)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + EF5ED3635E1A08BB_EC1475E2515E0848_OFFSET))(this, A4976DFCF4542F84, E2942BE894ED5B6A);
	}

	::System::Boolean B69A998A3D0A5563(::System::String* ADE16ED606CE9924)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EF5ED3635E1A08BB_B69A998A3D0A5563_OFFSET))(this, ADE16ED606CE9924);
	}

	::System::Collections::Generic::List_1<::System::String*>* B3DBB11ED96B4229()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EF5ED3635E1A08BB_B3DBB11ED96B4229_OFFSET))(this);
	}

	::System::Void A63EBBE2AF894E37(::System::UInt32 A4976DFCF4542F84)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EF5ED3635E1A08BB_A63EBBE2AF894E37_OFFSET))(this, A4976DFCF4542F84);
	}

	::System::Int32 E4389C1B3053126D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EF5ED3635E1A08BB_E4389C1B3053126D_OFFSET))(this);
	}

	::System::Int32 FFD1AA1135B4375A(::System::UInt32 A4976DFCF4542F84)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EF5ED3635E1A08BB_FFD1AA1135B4375A_OFFSET))(this, A4976DFCF4542F84);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardKey>* A436914214289521()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardKey>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EF5ED3635E1A08BB_A436914214289521_OFFSET))(this);
	}

	::miHoYo::HYG::DataSharing::BlackboardKey FA6C048D31375A99(::System::Int32 A49D34EC4D431153)
	{
		return ((::miHoYo::HYG::DataSharing::BlackboardKey(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EF5ED3635E1A08BB_FA6C048D31375A99_OFFSET))(this, A49D34EC4D431153);
	}
};
