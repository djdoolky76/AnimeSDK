#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Security/Cryptography/CipherMode.h"
#include "unitysdk/System/Security/Cryptography/PaddingMode.h"
#include "unitysdk/System/Security/Cryptography/RijndaelManagedTransformMode.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_DECRYPTDATA_OFFSET UNITYSDK_OFFSET(0x141BED70)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_DEC_OFFSET UNITYSDK_OFFSET(0x141C0820)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x141BFED0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x141BFEC0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_ENCRYPTDATA_OFFSET UNITYSDK_OFFSET(0x141BDD00)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_ENC_OFFSET UNITYSDK_OFFSET(0x141BFFD0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_GENERATEKEYEXPANSION_OFFSET UNITYSDK_OFFSET(0x141C0170)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_GET_CANTRANSFORMMULTIPLEBLOCKS_OFFSET UNITYSDK_OFFSET(0x141C0A70)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_GET_INPUTBLOCKSIZE_OFFSET UNITYSDK_OFFSET(0x141C14C0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_GET_OUTPUTBLOCKSIZE_OFFSET UNITYSDK_OFFSET(0x141BFEB0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_MULX_OFFSET UNITYSDK_OFFSET(0x141BD9D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_RESET_OFFSET UNITYSDK_OFFSET(0x141C0A10)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_ROT1_OFFSET UNITYSDK_OFFSET(0x141BD640)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_ROT2_OFFSET UNITYSDK_OFFSET(0x141C0810)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_ROT3_OFFSET UNITYSDK_OFFSET(0x141C0800)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_SUBWORD_OFFSET UNITYSDK_OFFSET(0x141BD8E0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_TRANSFORMBLOCK_OFFSET UNITYSDK_OFFSET(0x141BD9F0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_TRANSFORMFINALBLOCK_OFFSET UNITYSDK_OFFSET(0x141C0A80)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM__CCTOR_OFFSET UNITYSDK_OFFSET(0x141BD650)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM__CTOR_OFFSET UNITYSDK_OFFSET(0x141C0DC0)

namespace System::Security::Cryptography
{
	inline static constexpr unsigned int RijndaelManagedTransform_TypeDefinitionIndex = 42028;

	class RijndaelManagedTransform : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Byte>** StaticGet_s_Sbox()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(RijndaelManagedTransform_TypeDefinitionIndex)->GetStaticField(0x2C520, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_TF()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(RijndaelManagedTransform_TypeDefinitionIndex)->GetStaticField(0x2C528, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_iTF()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(RijndaelManagedTransform_TypeDefinitionIndex)->GetStaticField(0x2C530, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_T()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(RijndaelManagedTransform_TypeDefinitionIndex)->GetStaticField(0x2C538, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_Rcon()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(RijndaelManagedTransform_TypeDefinitionIndex)->GetStaticField(0x2C540, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_iT()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(RijndaelManagedTransform_TypeDefinitionIndex)->GetStaticField(0x2C548, 2);
		}
		::Il2CppArray<::System::Byte>* m_depadBuffer; // 0x10
		::Il2CppArray<::System::Int32>* m_encryptindex; // 0x18
		::Il2CppArray<::System::Int32>* m_lastBlockBuffer; // 0x20
		::Il2CppArray<::System::Int32>* m_decryptindex; // 0x28
		::Il2CppArray<::System::Int32>* m_encryptKeyExpansion; // 0x30
		::Il2CppArray<::System::Int32>* m_IV; // 0x38
		::Il2CppArray<::System::Int32>* m_decryptKeyExpansion; // 0x40
		::Il2CppArray<::System::Byte>* m_shiftRegister; // 0x48
		::System::Int32 m_inputBlockSize; // 0x50
		::System::Int32 m_blockSizeBits; // 0x54
		::System::Security::Cryptography::PaddingMode m_paddingValue; // 0x58
		::System::Int32 m_Nk; // 0x5C
		::System::Int32 m_blockSizeBytes; // 0x60
		::System::Security::Cryptography::CipherMode m_cipherMode; // 0x64
		::System::Security::Cryptography::RijndaelManagedTransformMode m_transformMode; // 0x68
		::System::Int32 m_Nr; // 0x6C
		::System::Int32 m_Nb; // 0x70
		::System::Int32 m_outputBlockSize; // 0x74

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Il2CppArray<::System::Byte>* AD339616ACD71348, ::System::Security::Cryptography::CipherMode AD0883B4E44D676B, ::Il2CppArray<::System::Byte>* EBBD6894A8DA1CA9, ::System::Int32 E81661747CAF05B8, ::System::Int32 F828A8B7C20225A8, ::System::Security::Cryptography::PaddingMode E590238DE10524D4, ::System::Security::Cryptography::RijndaelManagedTransformMode EC246FD90FC3A5D6)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Security::Cryptography::CipherMode, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Security::Cryptography::PaddingMode, ::System::Security::Cryptography::RijndaelManagedTransformMode))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM__CTOR_OFFSET))(this, AD339616ACD71348, AD0883B4E44D676B, EBBD6894A8DA1CA9, E81661747CAF05B8, F828A8B7C20225A8, E590238DE10524D4, EC246FD90FC3A5D6);
		}

		static ::System::Int32 rot1(::System::Int32 B46EDD121193FFAE)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_ROT1_OFFSET))(B46EDD121193FFAE);
		}

		static ::System::Int32 SubWord(::System::Int32 BF834F5665C88EA2)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_SUBWORD_OFFSET))(BF834F5665C88EA2);
		}

		static ::System::Int32 MulX(::System::Int32 EFF1A49B2A0B062F)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_MULX_OFFSET))(EFF1A49B2A0B062F);
		}

		::System::Int32 TransformBlock(::Il2CppArray<::System::Byte>* BE14585661050AAB, ::System::Int32 B0A38F75116AAAF9, ::System::Int32 F1078C9CB3C33715, ::Il2CppArray<::System::Byte>* E7DEF5779C2433BD, ::System::Int32 B6C92B636F2F7080)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_TRANSFORMBLOCK_OFFSET))(this, BE14585661050AAB, B0A38F75116AAAF9, F1078C9CB3C33715, E7DEF5779C2433BD, B6C92B636F2F7080);
		}

		::System::Int32 get_OutputBlockSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_GET_OUTPUTBLOCKSIZE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_DISPOSE_OFFSET))(this);
		}

		::System::Int32 EncryptData(::Il2CppArray<::System::Byte>* BE14585661050AAB, ::System::Int32 B0A38F75116AAAF9, ::System::Int32 F1078C9CB3C33715, ::Il2CppArray<::System::Byte>*& E7DEF5779C2433BD, ::System::Int32 B6C92B636F2F7080, ::System::Security::Cryptography::PaddingMode AFEFFD2E835C2C9D, ::System::Boolean FEE5AFB2FE7A216D)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*&, ::System::Int32, ::System::Security::Cryptography::PaddingMode, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_ENCRYPTDATA_OFFSET))(this, BE14585661050AAB, B0A38F75116AAAF9, F1078C9CB3C33715, E7DEF5779C2433BD, B6C92B636F2F7080, AFEFFD2E835C2C9D, FEE5AFB2FE7A216D);
		}

		::System::Void GenerateKeyExpansion(::Il2CppArray<::System::Byte>* AD339616ACD71348)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_GENERATEKEYEXPANSION_OFFSET))(this, AD339616ACD71348);
		}

		::System::Int32 DecryptData(::Il2CppArray<::System::Byte>* BE14585661050AAB, ::System::Int32 B0A38F75116AAAF9, ::System::Int32 F1078C9CB3C33715, ::Il2CppArray<::System::Byte>*& E7DEF5779C2433BD, ::System::Int32 B6C92B636F2F7080, ::System::Security::Cryptography::PaddingMode AFEFFD2E835C2C9D, ::System::Boolean FEE5AFB2FE7A216D)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*&, ::System::Int32, ::System::Security::Cryptography::PaddingMode, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_DECRYPTDATA_OFFSET))(this, BE14585661050AAB, B0A38F75116AAAF9, F1078C9CB3C33715, E7DEF5779C2433BD, B6C92B636F2F7080, AFEFFD2E835C2C9D, FEE5AFB2FE7A216D);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_RESET_OFFSET))(this);
		}

		::System::Boolean get_CanTransformMultipleBlocks()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_GET_CANTRANSFORMMULTIPLEBLOCKS_OFFSET))(this);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}

		static ::System::Int32 rot3(::System::Int32 B46EDD121193FFAE)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_ROT3_OFFSET))(B46EDD121193FFAE);
		}

		static ::System::Int32 rot2(::System::Int32 B46EDD121193FFAE)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_ROT2_OFFSET))(B46EDD121193FFAE);
		}

		::System::Void Enc(::PVOID B4B6444FCCC781F0, ::PVOID A89B21B722AD26A8, ::PVOID ABA34AE9343DBE78, ::PVOID E22D67B2324B8798, ::PVOID E6B8A66898D62B3D, ::PVOID E3A45E731979BD65)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::PVOID, ::PVOID, ::PVOID, ::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_ENC_OFFSET))(this, B4B6444FCCC781F0, A89B21B722AD26A8, ABA34AE9343DBE78, E22D67B2324B8798, E6B8A66898D62B3D, E3A45E731979BD65);
		}

		::System::Void Dec(::PVOID F87EBBACCBE5C2CC, ::PVOID A4850A2187844C94, ::PVOID A02D7D625D604ECF, ::PVOID FEB80361D8A79752, ::PVOID E6B8A66898D62B3D, ::PVOID E3A45E731979BD65)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::PVOID, ::PVOID, ::PVOID, ::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_DEC_OFFSET))(this, F87EBBACCBE5C2CC, A4850A2187844C94, A02D7D625D604ECF, FEB80361D8A79752, E6B8A66898D62B3D, E3A45E731979BD65);
		}

		::Il2CppArray<::System::Byte>* TransformFinalBlock(::Il2CppArray<::System::Byte>* BE14585661050AAB, ::System::Int32 B0A38F75116AAAF9, ::System::Int32 F1078C9CB3C33715)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_TRANSFORMFINALBLOCK_OFFSET))(this, BE14585661050AAB, B0A38F75116AAAF9, F1078C9CB3C33715);
		}

		::System::Int32 get_InputBlockSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_GET_INPUTBLOCKSIZE_OFFSET))(this);
		}
	};
}
