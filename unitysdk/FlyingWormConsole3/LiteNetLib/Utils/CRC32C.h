#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FLYINGWORMCONSOLE3_LITENETLIB_UTILS_CRC32C_COMPUTE_OFFSET UNITYSDK_OFFSET(0x83E2C10)
#define FLYINGWORMCONSOLE3_LITENETLIB_UTILS_CRC32C__CCTOR_OFFSET UNITYSDK_OFFSET(0x83E2AF0)

namespace FlyingWormConsole3::LiteNetLib::Utils
{
	inline static constexpr unsigned int CRC32C_TypeDefinitionIndex = 46248;

	class CRC32C : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::UInt32>** StaticGet_Table()
		{
			return (::Il2CppArray<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CRC32C_TypeDefinitionIndex)->GetStaticField(0x4C38, 2);
		}
		// static const ::System::Int32 ChecksumSize = 0x4; // 0x0
		// static const ::System::UInt32 Poly = 0x82F63B78; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_UTILS_CRC32C__CCTOR_OFFSET))();
		}

		static ::System::UInt32 Compute(::Il2CppArray<::System::Byte>* ED98CF975E7FF3B0, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::UInt32(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_UTILS_CRC32C_COMPUTE_OFFSET))(ED98CF975E7FF3B0, A9B543FB0CE9D405, A766843D968F3F74);
		}
	};
}
