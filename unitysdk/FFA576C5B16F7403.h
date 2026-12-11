#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B1E3D6806C181F4C;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FFA576C5B16F7403_A2A07009606FEC3C_OFFSET UNITYSDK_OFFSET(0x13CBA290)
#define FFA576C5B16F7403_F31C9836C7FD62D0_OFFSET UNITYSDK_OFFSET(0x13CC7C70)
#define FFA576C5B16F7403_F3A050AD596D6821_OFFSET UNITYSDK_OFFSET(0x13CC7A50)
#define FFA576C5B16F7403__CTOR_OFFSET UNITYSDK_OFFSET(0x13CBA0E0)

inline static constexpr unsigned int FFA576C5B16F7403_TypeDefinitionIndex = 60802;

class FFA576C5B16F7403 : public ::System::Object
{
public:
	::System::Type* B028FCC67FC33841; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::B1E3D6806C181F4C*>* EBAAB75728B57AF5; // 0x18
	::System::Collections::Generic::List_1<::B1E3D6806C181F4C*>* EC3917C4218ED35C; // 0x20
	::System::Collections::Generic::List_1<::System::String*>* F4C3616443D187FF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFA576C5B16F7403__CTOR_OFFSET))(this);
	}

	::System::Void F3A050AD596D6821(::System::String* A4976DFCF4542F84, ::B1E3D6806C181F4C* E5FB7B2459A7C620, ::System::String* A7F8C6D4D20B14C5)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::B1E3D6806C181F4C*, ::System::String*))((::PBYTE)hIl2Cpp + FFA576C5B16F7403_F3A050AD596D6821_OFFSET))(this, A4976DFCF4542F84, E5FB7B2459A7C620, A7F8C6D4D20B14C5);
	}

	::System::Boolean F31C9836C7FD62D0(::System::String* E72BDBB74FF9E4A2, ::B1E3D6806C181F4C*& E5FB7B2459A7C620, ::System::Boolean& F3810404CC46A359)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::B1E3D6806C181F4C*&, ::System::Boolean&))((::PBYTE)hIl2Cpp + FFA576C5B16F7403_F31C9836C7FD62D0_OFFSET))(this, E72BDBB74FF9E4A2, E5FB7B2459A7C620, F3810404CC46A359);
	}

	::System::Void A2A07009606FEC3C(::B1E3D6806C181F4C* E5FB7B2459A7C620)
	{
		return ((::System::Void(*)(::PVOID, ::B1E3D6806C181F4C*))((::PBYTE)hIl2Cpp + FFA576C5B16F7403_A2A07009606FEC3C_OFFSET))(this, E5FB7B2459A7C620);
	}
};
