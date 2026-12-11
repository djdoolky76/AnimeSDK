#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

class A481986009FFD943;
class B411A92363A5860C;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::SeatSlot { class InteractSeatSlotCfg; }

#define A744CCB2AC87D28E_A0BFDE7B1D8DEE0F_OFFSET UNITYSDK_OFFSET(0xC1838E0)
#define A744CCB2AC87D28E_A3AE5295B3015C18_OFFSET UNITYSDK_OFFSET(0xC182100)
#define A744CCB2AC87D28E_A5A064FBFB074923_OFFSET UNITYSDK_OFFSET(0xC182060)
#define A744CCB2AC87D28E_A6F5A49372F3C662_OFFSET UNITYSDK_OFFSET(0xC183650)
#define A744CCB2AC87D28E_A85985AAA8EF058C_OFFSET UNITYSDK_OFFSET(0xC183330)
#define A744CCB2AC87D28E_A86F5CEB40C2BE24_OFFSET UNITYSDK_OFFSET(0xC183630)
#define A744CCB2AC87D28E_A932C5CBF268FDBD_OFFSET UNITYSDK_OFFSET(0xC183250)
#define A744CCB2AC87D28E_A93B36695E32D419_OFFSET UNITYSDK_OFFSET(0xC182EC0)
#define A744CCB2AC87D28E_A93E5AB2232F666B_OFFSET UNITYSDK_OFFSET(0xC184CC0)
#define A744CCB2AC87D28E_AD08F453061CABED_OFFSET UNITYSDK_OFFSET(0xC182640)
#define A744CCB2AC87D28E_B505972F1CB9AE10_OFFSET UNITYSDK_OFFSET(0xC1828A0)
#define A744CCB2AC87D28E_B9FD161C4DD33098_OFFSET UNITYSDK_OFFSET(0xC183D70)
#define A744CCB2AC87D28E_BBDAD03DF01820D9_OFFSET UNITYSDK_OFFSET(0xC182660)
#define A744CCB2AC87D28E_BCC2D785C911E5CC_OFFSET UNITYSDK_OFFSET(0xC183570)
#define A744CCB2AC87D28E_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xC181EC0)
#define A744CCB2AC87D28E_E3D5284A24BF5B98_OFFSET UNITYSDK_OFFSET(0xC183230)
#define A744CCB2AC87D28E_E68F83F7BC672748_OFFSET UNITYSDK_OFFSET(0xC1825A0)
#define A744CCB2AC87D28E_FE65119EF2B25DC6_OFFSET UNITYSDK_OFFSET(0xC1827E0)
#define A744CCB2AC87D28E__CCTOR_OFFSET UNITYSDK_OFFSET(0xC183470)
#define A744CCB2AC87D28E__CTOR_OFFSET UNITYSDK_OFFSET(0xC181EB0)

inline static constexpr unsigned int A744CCB2AC87D28E_TypeDefinitionIndex = 11790;

class A744CCB2AC87D28E : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::UInt64>** StaticGet_B1260EA652BF3E12()
	{
		return (::System::Collections::Generic::List_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(A744CCB2AC87D28E_TypeDefinitionIndex)->GetStaticField(0x8550, 2);
	}
	static ::System::Collections::Generic::HashSet_1<::System::UInt64>** StaticGet_E909F6D409CE9267()
	{
		return (::System::Collections::Generic::HashSet_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(A744CCB2AC87D28E_TypeDefinitionIndex)->GetStaticField(0x8558, 2);
	}
	static ::UnityEngine::Vector3* StaticGet_E43FF46F290F183C()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(A744CCB2AC87D28E_TypeDefinitionIndex)->GetStaticField(0x68B0, 1);
	}
	static ::UnityEngine::Vector3* StaticGet_BD1689E6119D2D80()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(A744CCB2AC87D28E_TypeDefinitionIndex)->GetStaticField(0x68BC, 1);
	}
	// static const ::System::Single E45D7CBF9733E82E; // 0x0
	// static const ::System::Single AD883C30D8A7D858; // 0x0
	// static const ::System::Single BCDC9526560AC6C6; // 0x0
	// static const ::System::Single F7570F3F95758B55; // 0x0
	::B411A92363A5860C* F9E7EB5CDB326C2C; // 0x10
	::miHoYo::HYG::SeatSlot::InteractSeatSlotCfg* A9FF222B598023D1; // 0x18
	::B411A92363A5860C* B07CC84583FE316F; // 0x20
	::A481986009FFD943* F6C2591AD085256F; // 0x28
	::miHoYo::HYG::Entities::Entity B1C77A5535623BC7; // 0x30
	::miHoYo::HYG::HTransform FC109E6EB61D841E; // 0x40
	::System::Boolean F6A08AF361CAE638; // 0x68
	::System::Boolean EF6B134CD02C361B; // 0x69
	::System::Byte _padding0[0x2];
	::System::Int32 BF3F2D7812B5311A; // 0x6C
	::System::Int32 BECCC3F4798055E1; // 0x70
	::System::Byte _padding1[0x4];
	::miHoYo::HYG::Entities::Entity B57A48BA7F25F541; // 0x78
	::System::Int32 B780089CE1C28EAD; // 0x88
	::System::Boolean AEB2B36896B68997; // 0x8C
	::System::Boolean B6F2969AF064C90F; // 0x8D
	::System::Boolean B1A944D85E0C8FA5; // 0x8E
	::System::Boolean AC16A7CA67E87604; // 0x8F

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A744CCB2AC87D28E__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A744CCB2AC87D28E__CCTOR_OFFSET))();
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A744CCB2AC87D28E_E01ABC239F0E88C1_OFFSET))(this);
	}

	::B411A92363A5860C* A5A064FBFB074923()
	{
		return ((::B411A92363A5860C*(*)(::PVOID))((::PBYTE)hIl2Cpp + A744CCB2AC87D28E_A5A064FBFB074923_OFFSET))(this);
	}

	::System::Void A3AE5295B3015C18()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A744CCB2AC87D28E_A3AE5295B3015C18_OFFSET))(this);
	}

	::B411A92363A5860C* E68F83F7BC672748()
	{
		return ((::B411A92363A5860C*(*)(::PVOID))((::PBYTE)hIl2Cpp + A744CCB2AC87D28E_E68F83F7BC672748_OFFSET))(this);
	}

	::System::Boolean AD08F453061CABED()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A744CCB2AC87D28E_AD08F453061CABED_OFFSET))(this);
	}

	::System::Void BBDAD03DF01820D9(::System::Boolean A28AE8E25EF04884)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A744CCB2AC87D28E_BBDAD03DF01820D9_OFFSET))(this, A28AE8E25EF04884);
	}

	::System::Void FE65119EF2B25DC6(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A744CCB2AC87D28E_FE65119EF2B25DC6_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void A93B36695E32D419()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A744CCB2AC87D28E_A93B36695E32D419_OFFSET))(this);
	}

	::System::Void A932C5CBF268FDBD(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A744CCB2AC87D28E_A932C5CBF268FDBD_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Int32 A85985AAA8EF058C(::A744CCB2AC87D28E* EA7DFFDE8620248D)
	{
		return ((::System::Int32(*)(::PVOID, ::A744CCB2AC87D28E*))((::PBYTE)hIl2Cpp + A744CCB2AC87D28E_A85985AAA8EF058C_OFFSET))(this, EA7DFFDE8620248D);
	}

	::System::Int32 E3D5284A24BF5B98()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A744CCB2AC87D28E_E3D5284A24BF5B98_OFFSET))(this);
	}

	static ::System::Void BCC2D785C911E5CC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A744CCB2AC87D28E_BCC2D785C911E5CC_OFFSET))();
	}

	::System::Boolean A86F5CEB40C2BE24()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A744CCB2AC87D28E_A86F5CEB40C2BE24_OFFSET))(this);
	}

	::System::Void A6F5A49372F3C662(::System::Boolean EDDF889F994184E8, ::System::UInt64 FACD45542242DFC4, ::System::Int32 F32A86D33490AE2B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + A744CCB2AC87D28E_A6F5A49372F3C662_OFFSET))(this, EDDF889F994184E8, FACD45542242DFC4, F32A86D33490AE2B);
	}

	::System::Boolean B9FD161C4DD33098(::System::Boolean AA42E5E4C6D1A694)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A744CCB2AC87D28E_B9FD161C4DD33098_OFFSET))(this, AA42E5E4C6D1A694);
	}

	::System::Void A93E5AB2232F666B(::System::Boolean AA42E5E4C6D1A694)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A744CCB2AC87D28E_A93E5AB2232F666B_OFFSET))(this, AA42E5E4C6D1A694);
	}

	static ::System::Boolean A0BFDE7B1D8DEE0F(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::miHoYo::HYG::Entities::Entity EFED0951835C224F)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A744CCB2AC87D28E_A0BFDE7B1D8DEE0F_OFFSET))(B57A48BA7F25F541, EFED0951835C224F);
	}

	::System::Void B505972F1CB9AE10()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A744CCB2AC87D28E_B505972F1CB9AE10_OFFSET))(this);
	}
};
