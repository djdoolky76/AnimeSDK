#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EDB54CE507D1DE0D_F7EC0679088AC94A_AA94AD75E3F8BAF1_OFFSET UNITYSDK_OFFSET(0x9ED6B10)
#define EDB54CE507D1DE0D_F7EC0679088AC94A_BB0ED1EAAB1BFB78_OFFSET UNITYSDK_OFFSET(0x9ED60F0)
#define EDB54CE507D1DE0D_F7EC0679088AC94A_BBCB098EE21EDD7E_OFFSET UNITYSDK_OFFSET(0x9ED6440)
#define EDB54CE507D1DE0D_F7EC0679088AC94A_BEAF044D064CC143_OFFSET UNITYSDK_OFFSET(0x9EC0C70)
#define EDB54CE507D1DE0D_F7EC0679088AC94A_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x9ED55A0)
#define EDB54CE507D1DE0D_F7EC0679088AC94A_E16D98F965641ABE_OFFSET UNITYSDK_OFFSET(0x9ED66C0)
#define EDB54CE507D1DE0D_F7EC0679088AC94A_EC231CB32D916CB3_OFFSET UNITYSDK_OFFSET(0x9ED6890)
#define EDB54CE507D1DE0D_F7EC0679088AC94A_F76B5C205ECA37E3_OFFSET UNITYSDK_OFFSET(0x9ED6FB0)
#define EDB54CE507D1DE0D_F7EC0679088AC94A__CTOR_OFFSET UNITYSDK_OFFSET(0x9ED4B40)

inline static constexpr unsigned int EDB54CE507D1DE0D_F7EC0679088AC94A_TypeDefinitionIndex = 23298;

class EDB54CE507D1DE0D_F7EC0679088AC94A : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt64>* E2C5A53994025DEA; // 0x10
	::System::Collections::Generic::List_1<::System::UInt64>* EE989844C3C78388; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* E40B116A2D3BC805; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* B44820803A5BB51A; // 0x28
	::System::Action_3<::System::Boolean, ::System::UInt64, ::System::Int32>* F572EF6365118755; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Int32>* FAD5DA343CFDEE61; // 0x38
	::System::Single F5102BAA3CB91877; // 0x40
	::System::Boolean AD25AEE74A16126D; // 0x44
	::System::Byte _padding0[0x3];
	::System::Single EAFBF2CF65373141; // 0x48
	::System::Byte _padding1[0x4];
	::miHoYo::HYG::Entities::Entity B57A48BA7F25F541; // 0x50
	::System::Int32 ADE059FC7797BAF5; // 0x60
	::System::Single E8AC243A037E060D; // 0x64

	::System::Void _ctor(::System::Int32 F91819856C862CCF, ::System::UInt64 FACD45542242DFC4, ::System::Action_3<::System::Boolean, ::System::UInt64, ::System::Int32>* BF13A1A710717AD3, ::System::Single B047EBD1A9462C03)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt64, ::System::Action_3<::System::Boolean, ::System::UInt64, ::System::Int32>*, ::System::Single))((::PBYTE)hIl2Cpp + EDB54CE507D1DE0D_F7EC0679088AC94A__CTOR_OFFSET))(this, F91819856C862CCF, FACD45542242DFC4, BF13A1A710717AD3, B047EBD1A9462C03);
	}

	::System::Void BB0ED1EAAB1BFB78(::System::Boolean EDDF889F994184E8, ::System::UInt64 FACD45542242DFC4, ::System::Int32 F32A86D33490AE2B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + EDB54CE507D1DE0D_F7EC0679088AC94A_BB0ED1EAAB1BFB78_OFFSET))(this, EDDF889F994184E8, FACD45542242DFC4, F32A86D33490AE2B);
	}

	::System::Void BEAF044D064CC143(::System::Collections::Generic::List_1<::System::UInt64>*& F3E4189A456A87AD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*&))((::PBYTE)hIl2Cpp + EDB54CE507D1DE0D_F7EC0679088AC94A_BEAF044D064CC143_OFFSET))(this, F3E4189A456A87AD);
	}

	::System::Void E16D98F965641ABE(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + EDB54CE507D1DE0D_F7EC0679088AC94A_E16D98F965641ABE_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void EC231CB32D916CB3(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + EDB54CE507D1DE0D_F7EC0679088AC94A_EC231CB32D916CB3_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Boolean AA94AD75E3F8BAF1(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + EDB54CE507D1DE0D_F7EC0679088AC94A_AA94AD75E3F8BAF1_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void BBCB098EE21EDD7E(::System::Single E593720934ACDA9A, ::System::UInt64 FACD45542242DFC4, ::System::Boolean EDDF889F994184E8)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + EDB54CE507D1DE0D_F7EC0679088AC94A_BBCB098EE21EDD7E_OFFSET))(this, E593720934ACDA9A, FACD45542242DFC4, EDDF889F994184E8);
	}

	::System::Void F76B5C205ECA37E3(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + EDB54CE507D1DE0D_F7EC0679088AC94A_F76B5C205ECA37E3_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDB54CE507D1DE0D_F7EC0679088AC94A_E01ABC239F0E88C1_OFFSET))(this);
	}
};
