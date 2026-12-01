#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::HollowChessboard { class UVAnimSection; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }

#define MOLEMOLE_HOLLOWCHESSBOARD_UVANIMSECTION_LMJKJBHMDGP_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x12A9E1E0)
#define MOLEMOLE_HOLLOWCHESSBOARD_UVANIMSECTION_LMJKJBHMDGP_READMEMBER_OFFSET UNITYSDK_OFFSET(0x12A9E1F0)
#define MOLEMOLE_HOLLOWCHESSBOARD_UVANIMSECTION_LMJKJBHMDGP_WRITE_OFFSET UNITYSDK_OFFSET(0x12A9E380)
#define MOLEMOLE_HOLLOWCHESSBOARD_UVANIMSECTION_LMJKJBHMDGP__CCTOR_OFFSET UNITYSDK_OFFSET(0x12A9E510)
#define MOLEMOLE_HOLLOWCHESSBOARD_UVANIMSECTION_LMJKJBHMDGP__CTOR_OFFSET UNITYSDK_OFFSET(0x12A9E4D0)

namespace MoleMole::HollowChessboard
{
	inline static constexpr unsigned int UVAnimSection_LMJKJBHMDGP_TypeDefinitionIndex = 92148;

	class UVAnimSection_LMJKJBHMDGP
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(UVAnimSection_LMJKJBHMDGP_TypeDefinitionIndex)->GetStaticField(0x3BB20);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_UVANIMSECTION_LMJKJBHMDGP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_UVANIMSECTION_LMJKJBHMDGP__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_UVANIMSECTION_LMJKJBHMDGP_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::HollowChessboard::UVAnimSection*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::UVAnimSection*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_UVANIMSECTION_LMJKJBHMDGP_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::HollowChessboard::UVAnimSection*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::UVAnimSection*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_UVANIMSECTION_LMJKJBHMDGP_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
