#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Microsoft::Win32::SafeHandles { class SafeRegistryHandle; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define INTEROP_B290C52CCFE5BCE0_AEC87A4D09A7B5FB_OFFSET UNITYSDK_OFFSET(0x143AFD00)
#define INTEROP_B290C52CCFE5BCE0_B9DFF92711222B0E_1_OFFSET UNITYSDK_OFFSET(0x143B00B0)
#define INTEROP_B290C52CCFE5BCE0_B9DFF92711222B0E_2_OFFSET UNITYSDK_OFFSET(0x143AFFA0)
#define INTEROP_B290C52CCFE5BCE0_B9DFF92711222B0E_3_OFFSET UNITYSDK_OFFSET(0x143B01C0)
#define INTEROP_B290C52CCFE5BCE0_B9DFF92711222B0E_OFFSET UNITYSDK_OFFSET(0x143AFE30)
#define INTEROP_B290C52CCFE5BCE0_BB8FA07F6396A354_OFFSET UNITYSDK_OFFSET(0x143B03B0)
#define INTEROP_B290C52CCFE5BCE0_BDB3FF49491E95B5_OFFSET UNITYSDK_OFFSET(0x143ADC20)
#define INTEROP_B290C52CCFE5BCE0_EE0CCBA9BB4810F7_OFFSET UNITYSDK_OFFSET(0x143AE320)

inline static constexpr unsigned int Interop_B290C52CCFE5BCE0_TypeDefinitionIndex = 43353;

class Interop_B290C52CCFE5BCE0 : public ::System::Object
{
public:
	static ::System::Int32 BDB3FF49491E95B5(::System::IntPtr ABA00D5EDFE18D6A)
	{
		return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + INTEROP_B290C52CCFE5BCE0_BDB3FF49491E95B5_OFFSET))(ABA00D5EDFE18D6A);
	}

	static ::System::Int32 EE0CCBA9BB4810F7(::Microsoft::Win32::SafeHandles::SafeRegistryHandle* ABA00D5EDFE18D6A, ::System::Int32 B6F591FEE3AE04DE, ::Il2CppArray<::System::Char>* B960104E91E50108, ::System::Int32& E839536CD0B85925, ::Il2CppArray<::System::Int32>* B681AEC94A111F07, ::System::Text::StringBuilder* E66B48008E49246C, ::Il2CppArray<::System::Int32>* F08B73CFD0872379, ::Il2CppArray<::System::Int64>* BABEFFEEEE0713EB)
	{
		return ((::System::Int32(*)(::Microsoft::Win32::SafeHandles::SafeRegistryHandle*, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32&, ::Il2CppArray<::System::Int32>*, ::System::Text::StringBuilder*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int64>*))((::PBYTE)hIl2Cpp + INTEROP_B290C52CCFE5BCE0_EE0CCBA9BB4810F7_OFFSET))(ABA00D5EDFE18D6A, B6F591FEE3AE04DE, B960104E91E50108, E839536CD0B85925, B681AEC94A111F07, E66B48008E49246C, F08B73CFD0872379, BABEFFEEEE0713EB);
	}

	static ::System::Int32 AEC87A4D09A7B5FB(::Microsoft::Win32::SafeHandles::SafeRegistryHandle* ABA00D5EDFE18D6A, ::System::String* A13F23448BA6A629, ::System::Int32 A89C1F903A917754, ::System::Int32 A6A1B425AF5BBF0E, ::Microsoft::Win32::SafeHandles::SafeRegistryHandle*& BC77A68610DB844D)
	{
		return ((::System::Int32(*)(::Microsoft::Win32::SafeHandles::SafeRegistryHandle*, ::System::String*, ::System::Int32, ::System::Int32, ::Microsoft::Win32::SafeHandles::SafeRegistryHandle*&))((::PBYTE)hIl2Cpp + INTEROP_B290C52CCFE5BCE0_AEC87A4D09A7B5FB_OFFSET))(ABA00D5EDFE18D6A, A13F23448BA6A629, A89C1F903A917754, A6A1B425AF5BBF0E, BC77A68610DB844D);
	}

	static ::System::Int32 BB8FA07F6396A354(::Microsoft::Win32::SafeHandles::SafeRegistryHandle* ABA00D5EDFE18D6A, ::System::Text::StringBuilder* E66B48008E49246C, ::Il2CppArray<::System::Int32>* F08B73CFD0872379, ::System::IntPtr FF8E14F0CAD22A77, ::System::Int32& EEC018F18202B0F6, ::Il2CppArray<::System::Int32>* E09D3CF65B08FD94, ::Il2CppArray<::System::Int32>* E2156DBD3B34E555, ::System::Int32& B6138777BD101212, ::Il2CppArray<::System::Int32>* EE5FFC5A12606853, ::Il2CppArray<::System::Int32>* EEC6DE0EAF18F955, ::Il2CppArray<::System::Int32>* F1284823A4FFE535, ::Il2CppArray<::System::Int32>* BABEFFEEEE0713EB)
	{
		return ((::System::Int32(*)(::Microsoft::Win32::SafeHandles::SafeRegistryHandle*, ::System::Text::StringBuilder*, ::Il2CppArray<::System::Int32>*, ::System::IntPtr, ::System::Int32&, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::System::Int32&, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + INTEROP_B290C52CCFE5BCE0_BB8FA07F6396A354_OFFSET))(ABA00D5EDFE18D6A, E66B48008E49246C, F08B73CFD0872379, FF8E14F0CAD22A77, EEC018F18202B0F6, E09D3CF65B08FD94, E2156DBD3B34E555, B6138777BD101212, EE5FFC5A12606853, EEC6DE0EAF18F955, F1284823A4FFE535, BABEFFEEEE0713EB);
	}

	static ::System::Int32 B9DFF92711222B0E(::Microsoft::Win32::SafeHandles::SafeRegistryHandle* ABA00D5EDFE18D6A, ::System::String* BACDA3191B7F88A7, ::Il2CppArray<::System::Int32>* B681AEC94A111F07, ::System::Int32& F4606C1F82B58181, ::Il2CppArray<::System::Byte>* FBE955029691A07C, ::System::Int32& FB28F323A06AD330)
	{
		return ((::System::Int32(*)(::Microsoft::Win32::SafeHandles::SafeRegistryHandle*, ::System::String*, ::Il2CppArray<::System::Int32>*, ::System::Int32&, ::Il2CppArray<::System::Byte>*, ::System::Int32&))((::PBYTE)hIl2Cpp + INTEROP_B290C52CCFE5BCE0_B9DFF92711222B0E_OFFSET))(ABA00D5EDFE18D6A, BACDA3191B7F88A7, B681AEC94A111F07, F4606C1F82B58181, FBE955029691A07C, FB28F323A06AD330);
	}

	static ::System::Int32 B9DFF92711222B0E_1(::Microsoft::Win32::SafeHandles::SafeRegistryHandle* ABA00D5EDFE18D6A, ::System::String* BACDA3191B7F88A7, ::Il2CppArray<::System::Int32>* B681AEC94A111F07, ::System::Int32& F4606C1F82B58181, ::System::Int32& FBE955029691A07C, ::System::Int32& FB28F323A06AD330)
	{
		return ((::System::Int32(*)(::Microsoft::Win32::SafeHandles::SafeRegistryHandle*, ::System::String*, ::Il2CppArray<::System::Int32>*, ::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + INTEROP_B290C52CCFE5BCE0_B9DFF92711222B0E_1_OFFSET))(ABA00D5EDFE18D6A, BACDA3191B7F88A7, B681AEC94A111F07, F4606C1F82B58181, FBE955029691A07C, FB28F323A06AD330);
	}

	static ::System::Int32 B9DFF92711222B0E_2(::Microsoft::Win32::SafeHandles::SafeRegistryHandle* ABA00D5EDFE18D6A, ::System::String* BACDA3191B7F88A7, ::Il2CppArray<::System::Int32>* B681AEC94A111F07, ::System::Int32& F4606C1F82B58181, ::System::Int64& FBE955029691A07C, ::System::Int32& FB28F323A06AD330)
	{
		return ((::System::Int32(*)(::Microsoft::Win32::SafeHandles::SafeRegistryHandle*, ::System::String*, ::Il2CppArray<::System::Int32>*, ::System::Int32&, ::System::Int64&, ::System::Int32&))((::PBYTE)hIl2Cpp + INTEROP_B290C52CCFE5BCE0_B9DFF92711222B0E_2_OFFSET))(ABA00D5EDFE18D6A, BACDA3191B7F88A7, B681AEC94A111F07, F4606C1F82B58181, FBE955029691A07C, FB28F323A06AD330);
	}

	static ::System::Int32 B9DFF92711222B0E_3(::Microsoft::Win32::SafeHandles::SafeRegistryHandle* ABA00D5EDFE18D6A, ::System::String* BACDA3191B7F88A7, ::Il2CppArray<::System::Int32>* B681AEC94A111F07, ::System::Int32& F4606C1F82B58181, ::Il2CppArray<::System::Char>* FBE955029691A07C, ::System::Int32& FB28F323A06AD330)
	{
		return ((::System::Int32(*)(::Microsoft::Win32::SafeHandles::SafeRegistryHandle*, ::System::String*, ::Il2CppArray<::System::Int32>*, ::System::Int32&, ::Il2CppArray<::System::Char>*, ::System::Int32&))((::PBYTE)hIl2Cpp + INTEROP_B290C52CCFE5BCE0_B9DFF92711222B0E_3_OFFSET))(ABA00D5EDFE18D6A, BACDA3191B7F88A7, B681AEC94A111F07, F4606C1F82B58181, FBE955029691A07C, FB28F323A06AD330);
	}
};
