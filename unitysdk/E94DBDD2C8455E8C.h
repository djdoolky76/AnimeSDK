#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E94DBDD2C8455E8C_B1F7FD6BA12B92A1_OFFSET UNITYSDK_OFFSET(0xAB50650)
#define E94DBDD2C8455E8C_F16482A2BC712937_OFFSET UNITYSDK_OFFSET(0xAB50390)
#define E94DBDD2C8455E8C_F7F2F770B996C1F3_OFFSET UNITYSDK_OFFSET(0xAB4FF60)
#define E94DBDD2C8455E8C_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xAB50500)
#define E94DBDD2C8455E8C__CTOR_OFFSET UNITYSDK_OFFSET(0xAB50160)

inline static constexpr unsigned int E94DBDD2C8455E8C_TypeDefinitionIndex = 4252;

class E94DBDD2C8455E8C : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* F71B9B47DE16C2D3; // 0x10
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::UInt32>*>* AA144E5F8A1C1DF8; // 0x18
	::System::Collections::Generic::HashSet_1<::System::UInt32>* E88E8B445850A3E5; // 0x20
	::System::Collections::Generic::HashSet_1<::System::UInt32>* F78B11D1C8EBFEA6; // 0x28
	::System::Boolean F310123CAF666AB4; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 E9448E63FEA0C576; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E94DBDD2C8455E8C__CTOR_OFFSET))(this);
	}

	::System::Int32 F7F2F770B996C1F3(::System::UInt32 AF861BD530DB4C30)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E94DBDD2C8455E8C_F7F2F770B996C1F3_OFFSET))(this, AF861BD530DB4C30);
	}

	::System::Void F16482A2BC712937(::System::Int32 F4191CE07968336A, ::System::Int32 F057CEE851D2D769, ::System::UInt32 E85323CF2D84D60D, ::System::Boolean ADB7E586AFC4AF0C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + E94DBDD2C8455E8C_F16482A2BC712937_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769, E85323CF2D84D60D, ADB7E586AFC4AF0C);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E94DBDD2C8455E8C_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Boolean B1F7FD6BA12B92A1(::System::UInt32 AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E94DBDD2C8455E8C_B1F7FD6BA12B92A1_OFFSET))(this, AF861BD530DB4C30);
	}
};
