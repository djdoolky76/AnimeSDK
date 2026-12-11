#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/B875806B293BBA9D_BF3A006FF33DB16F.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define B875806B293BBA9D_E8577A8D7CCD7101_OFFSET UNITYSDK_OFFSET(0xB544F10)
#define B875806B293BBA9D_EE7C4BD4A412FAA8_OFFSET UNITYSDK_OFFSET(0xB544DC0)
#define B875806B293BBA9D_EF6479EA1E298D3A_OFFSET UNITYSDK_OFFSET(0xB544CD0)
#define B875806B293BBA9D_F2FDDD8DE0E24030_OFFSET UNITYSDK_OFFSET(0xB545800)
#define B875806B293BBA9D_F99BDD14A330C789_OFFSET UNITYSDK_OFFSET(0xB5458C0)
#define B875806B293BBA9D__CTOR_OFFSET UNITYSDK_OFFSET(0xB5447A0)

inline static constexpr unsigned int B875806B293BBA9D_TypeDefinitionIndex = 7854;

class B875806B293BBA9D : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* F1BAEB7A2080EBD1; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>* E67BCB9486B37C19; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>* EBA777B2DDCF6FDE; // 0x20

	::System::Void _ctor(::System::Collections::Generic::IEnumerable_1<::System::Object*>* B9FD62C3E0159C3B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Object*>*))((::PBYTE)hIl2Cpp + B875806B293BBA9D__CTOR_OFFSET))(this, B9FD62C3E0159C3B);
	}

	::System::Boolean EF6479EA1E298D3A(::System::UInt32 E0C3C41E821B3EB5, ::System::String*& AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::String*&))((::PBYTE)hIl2Cpp + B875806B293BBA9D_EF6479EA1E298D3A_OFFSET))(this, E0C3C41E821B3EB5, AF861BD530DB4C30);
	}

	::System::Boolean EE7C4BD4A412FAA8(::System::UInt32 A798D77589A1327C, ::System::Collections::Generic::IEnumerable_1<::System::String*>* BC3C888A3779A6DB, ::System::String*& AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::IEnumerable_1<::System::String*>*, ::System::String*&))((::PBYTE)hIl2Cpp + B875806B293BBA9D_EE7C4BD4A412FAA8_OFFSET))(this, A798D77589A1327C, BC3C888A3779A6DB, AF861BD530DB4C30);
	}

	static ::B875806B293BBA9D* E8577A8D7CCD7101()
	{
		return ((::B875806B293BBA9D*(*)())((::PBYTE)hIl2Cpp + B875806B293BBA9D_E8577A8D7CCD7101_OFFSET))();
	}

	::System::Boolean F2FDDD8DE0E24030(::System::UInt32 A798D77589A1327C, ::System::String*& AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::String*&))((::PBYTE)hIl2Cpp + B875806B293BBA9D_F2FDDD8DE0E24030_OFFSET))(this, A798D77589A1327C, AF861BD530DB4C30);
	}

	::System::Boolean F99BDD14A330C789(::System::String* AF861BD530DB4C30, ::B875806B293BBA9D_BF3A006FF33DB16F& A01AB0D7C9C0C53B)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::B875806B293BBA9D_BF3A006FF33DB16F&))((::PBYTE)hIl2Cpp + B875806B293BBA9D_F99BDD14A330C789_OFFSET))(this, AF861BD530DB4C30, A01AB0D7C9C0C53B);
	}
};
